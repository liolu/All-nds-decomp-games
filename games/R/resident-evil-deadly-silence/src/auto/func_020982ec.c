/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
} Mtx33;

typedef struct {
    u32 flags;
    Vec3 scale;
    u8 pad10[0x18];
    Mtx33 rot;
    Vec3 trans;
} Bone;

typedef struct {
    u32 f0;
    s32 offset;
} ModelRes;

typedef struct {
    u8 unk_00[4];
    u16 frames;
} AnimRes;

typedef struct {
    s32 frame;
    s32 f4;
    AnimRes *res;
} Anim;

typedef struct {
    u32 flags;
    u8 unk_04[0x30];
    Bone *bones;
    s32 f38;
} RenderObj;

typedef struct {
    u8 unk_00[0xc];
    ModelRes *model;
    Anim *anim;
    u8 unk_14[0xc];
    RenderObj render;
    u8 pad5c[0x1c];
} Actor;

typedef struct {
    Actor *actor;
    u8 unk_04[0x1c];
} ActorSlot;

typedef struct {
    u8 unk_00[0xb0];
    u8 ids[10];
    u8 colors[4];
    u8 lastColor;
    u8 unk_bf[5];
} Panel;

typedef struct {
    u32 value;
    u32 shown;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    const void *layout;
} Score;

typedef struct {
    Score scores[6];
    u8 kinds[6];
    u8 flags[6];
} ScoreSet;

typedef struct {
    u8 unk_00[0x105c];
} TextBox;

typedef struct {
    u32 score;
    u32 time;
    u8 ranks;
    u8 unk_09[3];
} Result;

typedef struct {
    u8 unk_00[4];
    ActorSlot slots[4];
    Actor bodies[4];
    u8 kinds[4];
    u8 pad268[4];
    Panel panel;
    ScoreSet scores;
    TextBox texts[2];
    u8 pad2454[4];
    Result results[4];
    u8 pad2488[0x28];
    u8 current;
    u8 rank;
    u8 pad24b2[4];
    u8 soundDelay;
} Work;

typedef struct {
    u8 unk_00[0x1fc];
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
} Net;

typedef struct {
    u8 unk_00[0x706];
    u8 player;
} Link;

typedef struct {
    u8 f0;
    u8 color;
    u8 base;
    u8 attached;
} Kind;

extern const Kind data_021206d8[];
extern Mtx33 data_027e00dc;
extern Vec3 data_027e0048;

void func_020f75ac(RenderObj *);
void __clear(void *, s32);
void func_020c3764(ActorSlot *);
void func_020f80a8(s32 *, void *, s32);
void func_020fdd50(const Vec3 *, const Mtx33 *, Vec3 *);
void func_020fef24(const Vec3 *, const Vec3 *, Vec3 *);
void func_020fddd4(const Mtx33 *, const Mtx33 *, Mtx33 *);

static inline void ReleaseBones(RenderObj *render) {
    if (render->f38 == 0) {
        render->flags &= ~1;
    }
    render->bones = NULL;
}

void func_020982ec(ActorSlot *slot, Actor *body, s32 kind, Bone *bones) {
    u8 path[8];
    s32 id;
    Vec3 zero;
    Bone *saved;
    u32 i;
    u8 attached;
    u8 count;

    slot->actor->render.bones = bones;
    slot->actor->render.flags |= 3;
    func_020f75ac(&slot->actor->render);
    slot->actor->render.flags &= ~3;
    attached = data_021206d8[kind].attached;
    if (attached != 0) {
        saved  = &bones[23];
        *saved = bones[7];
        bones[7].flags &= ~1;
        __clear(&zero, sizeof(zero));
        bones[7].scale = zero;
    }
    func_020c3764(slot);
    ReleaseBones(&slot->actor->render);
    count = 0;
    if (attached != 0) {
        ModelRes *model = slot->actor->model;
        u8 *script      = (u8 *) model + model->offset;

        count = 0;
        id    = 7;
        do {
            func_020f80a8(&id, script, id);
            path[count++] = id;
        } while (id != 0);
        for (i = 0; i < count; i++) {
            const Mtx33 *rot;
            const Vec3 *trans;

            id    = path[i];
            rot   = (bones[id].flags & 2) ? &data_027e00dc : &bones[id].rot;
            trans = (bones[id].flags & 4) ? &data_027e0048 : &bones[id].trans;
            func_020fdd50(&saved->trans, rot, &saved->trans);
            func_020fef24(&saved->trans, trans, &saved->trans);
            func_020fddd4(&saved->rot, rot, &saved->rot);
        }
        body->render.bones = saved;
        {
            Actor *actor = slot->actor;

            slot->actor = body;
            func_020c3764(slot);
            slot->actor = actor;
        }
        ReleaseBones(&body->render);
    }
}
