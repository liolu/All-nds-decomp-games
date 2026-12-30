/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u32 flags;
    Vec3 scale;
    u8 unk_10[0x18];
    Mtx33 rot;
    Vec3 trans;
} Joint;

typedef struct {
    s32 unk0;
    s32 offset;
} Header;

typedef struct {
    u8 unk0;
    u8 first;
} Slot;

typedef struct {
    u8 unk_00[0xC];
    Header *header;
    u8 unk_10[4];
    Slot *slot;
    u8 unk_18[4];
    u32 mask;
} Model;

typedef struct {
    Model *model;
} Object;

typedef struct {
    Joint *local;
    s32 unk4;
    Joint *world;
} JointTables;

extern JointTables data_021402e8;
extern u8 data_02137490[];
extern Mtx33 data_027e00dc;
extern Vec3 data_027e0048;

void func_020f80a8(s32 *index, u8 *data, s32 id);
void func_020fdd50(const Vec3 *vec, const Mtx33 *m, Vec3 *dst);
void func_020fef24(const Vec3 *a, const Vec3 *b, Vec3 *ab);
void func_020fddd4(const Mtx33 *a, const Mtx33 *b, Mtx33 *ab);

static inline const Mtx33 *GetRot(const Joint *j) {
    return (j->flags & 2) ? &data_027e00dc : &j->rot;
}
static inline const Vec3 *GetTrans(const Joint *j) {
    return (j->flags & 4) ? &data_027e0048 : &j->trans;
}
static inline Joint *At(Joint *j, s32 i) {
    return &j[i];
}
/* Computes the world matrix of a joint and of the parents that are not up to date. */
Joint *func_01ff9190(Object *obj, s32 id) {
    s32 cur;
    Model *model;
    const Mtx33 *rot;
    u32 offset;
    Joint *local;
    Joint *parent;
    Joint *src;
    const Vec3 *trans;
    s32 bone2;
    Joint *dst;
    Joint *world;
    s32 bone;
    u8 *data;
    s32 count;
    u32 mask;

    model = obj->model;
    mask  = model->mask;
    world = &data_021402e8.world[model->slot->first];
    if (!((mask >> id) & 1)) {
        data  = (u8 *) model->header + model->header->offset;
        count = 0;
        cur   = id;
        while (cur != 0 && !((mask >> cur) & 1)) {
            data_02137490[count++] = cur;
            func_020f80a8(&cur, data, cur);
        }
        data_02137490[count] = cur;
        bone                 = data_02137490[count];
        local                = &data_021402e8.local[obj->model->slot->first];
        dst                  = &world[bone];
        cur                  = bone;
        if (!((mask >> bone) & 1)) {
            src        = &local[bone];
            dst->flags = local[bone].flags;
            dst->scale = src->scale;
            mask |= 1 << bone;
            if (local[bone].flags & 2) {
                dst->rot = data_027e00dc;
            } else {
                dst->rot = src->rot;
            }
            if (src->flags & 4) {
                dst->trans = data_027e0048;
            } else {
                dst->trans = src->trans;
            }
        }
        while (count != 0) {
            cur = bone2 = data_02137490[count - 1];
            offset      = bone2 * sizeof(Joint);
            src         = At(local, bone2);
            rot         = GetRot(At(local, cur));
            trans       = GetTrans(At(local, cur));
            parent      = dst;
            dst         = (Joint *) ((u8 *) world + offset);
            mask        = mask | (1 << bone2);
            dst->flags  = src->flags;
            dst->scale  = src->scale;
            func_020fdd50(trans, &parent->rot, &dst->trans);
            func_020fef24(&dst->trans, &parent->trans, &dst->trans);
            func_020fddd4(rot, &parent->rot, &dst->rot);
            count--;
        }
    }
    obj->model->mask = mask;
    return &world[id];
}
