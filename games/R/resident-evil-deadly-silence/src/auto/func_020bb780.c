/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Joint {
    u32 flags;
    Vec3 pos;
    s32 unk_10[18];
} Joint;

typedef struct Skeleton {
    u8 unk_00;
    u8 base;
} Skeleton;

typedef struct Model {
    u8 unk_00[0x14];
    Skeleton *skeleton;
} Model;

typedef struct Entity {
    Model *model;
    u8 unk_04[6];
    u8 unk_0A;
    u8 unk_0b[0x17D];
    Model *unk_188;
} Entity;

extern Entity *data_027e000c;
extern Joint *data_021402e8;
s32 func_02059ab0(Entity *ent);
s32 func_02090fc4(s32 a, s32 b, s32 c);
s32 func_02075738(s32 a, s32 b);
void __clear(void *dst, u32 size);
Joint *func_01ff9190(Entity *ent, s32 joint);

static inline void ClearPos(Joint *joint) {
    Vec3 zero;

    __clear(&zero, sizeof(zero));
    joint->pos = zero;
}

s32 func_020bb780(s32 a, s32 b) {
    s32 done;
    Joint *src;
    Joint *dst;

    if (func_02059ab0(data_027e000c)) {
        done = func_02090fc4(a, b, 7);
    } else {
        done = func_02075738(a, b);
    }
    dst  = &data_021402e8[data_027e000c->unk_188->skeleton->base];
    *dst = *func_01ff9190(data_027e000c, 7);
    src  = &data_021402e8[data_027e000c->model->skeleton->base] + 7;
    if (data_027e000c->unk_0A != 0) {
        src->flags &= ~1;
        ClearPos(src);
    } else {
        src->flags |= 1;
        dst->flags &= ~1;
        ClearPos(dst);
    }
    return done;
}
