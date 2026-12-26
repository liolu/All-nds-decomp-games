/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x10];
    u64 flags;
} Desc;

typedef struct {
    u8 unk_00[0x14];
    u16 count;
} Info;

typedef struct {
    u8 unk_00[0x34];
    Info *info;
    u8 unk_38[4];
    Desc *desc;
} Model;

typedef struct {
    u8 unk_00[0x30];
    Model *model;
    u32 *cur;
    u8 unk_38[0xC];
    u32 num;
} Builder;

static inline u32 Pack16(u32 lo, u16 hi) {
    return (u16) lo | (hi << 16);
}
static inline u32 PackNormal(const Vec3 *n) {
    return ((n->x >> 3) & 0x3FF) | (((n->y >> 3) & 0x3FF) << 10) | (((n->z >> 3) & 0x3FF) << 20);
}

void func_0205d030(Builder *self, Vec3 *pos, Vec3 *nrm, u32 color, s32 s, s32 t) {
    Model *model;
    u64 flags;

    model = self->model;
    if (model == 0) {
        return;
    }
    if (self->num >= model->info->count) {
        return;
    }
    if (nrm != 0) {
        if (nrm->x < -0x1000 || nrm->x > 0xFFF) {
            return;
        }
        if (nrm->y < -0x1000 || nrm->y > 0xFFF) {
            return;
        }
        if (nrm->z < -0x1000 || nrm->z > 0xFFF) {
            return;
        }
    }
    flags = model->desc->flags;
    self->cur++;
    if (flags & 0x8000) {
        {
            u32 *p = self->cur++;
            *p     = Pack16((u16) s, t);
        }
    }
    if (flags & 0x300) {
        {
            u32 *p = self->cur++;
            *p     = color;
        }
    }
    if (flags & 0x10) {
        {
            u32 *p = self->cur++;
            *p     = PackNormal(nrm);
        }
    }
    if (flags & 1) {
        {
            u32 *p = self->cur++;
            *p     = Pack16(pos->x, pos->y);
        }
        {
            u32 *p = self->cur++;
            *p     = (u16) pos->z;
        }
    }
    self->num++;
}
