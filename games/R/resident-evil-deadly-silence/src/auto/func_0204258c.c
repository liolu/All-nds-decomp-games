/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Matrix {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Entity {
    u8 unk_00[8];
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 unk_10[8];
    s32 unk_18;
    s32 unk_1c[5];
    Vec pos;
    u8 pad_40[2];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0xC];
    u8 body[0x3C];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[8];
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u8 pad_aa[0xCC];
    s16 unk_176;
    s16 unk_178;
    u8 pad_17a[2];
    u8 work[0x1C];
    s16 unk_198;
} Entity;

typedef struct Part {
    u8 unk_00[2];
    u16 angle;
    u8 step;
    u8 count;
    u8 phase;
    u8 unk_07;
    u8 flags;
    u8 unk_09;
} Part;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

extern void (*data_0211caf0[])(Entity *self);
extern Vec data_027e0054;
s32 func_02075738(s32 a, s32 b);
void func_01ffd504(s32 a);
void func_02040000(s32 a, s32 b, s32 c, s32 d);
void func_020b8110(s32 a, s32 b);

void func_0204258c(Entity *self) {
    data_0211caf0[self->state](self);
    ((Part *) self->work)->phase += func_02075738(1, 0x400);
    if (((Part *) self->work)->phase == 3) {
        func_020b8110(0xD1, 0);
        ((Part *) self->work)->phase = 0;
    }
    func_01ffd504(0);
    if (!(self->unk_0a & 2)) {
        ((Part *) self->work)->count--;
        if (((Part *) self->work)->count == 0) {
            data_027e0054.x = 0x1F4;
            data_027e0054.y = 0;
            data_027e0054.z = 0;
            func_02040000(0x17, 8, 7, 0);
            if (!(Rand32(&data_027e0064, 0) & 1)) {
                data_027e0054.x = 0x190;
                func_02040000(0x17, 8, 2, 0);
            }
            data_027e0054.x = -0x64;
            data_027e0054.y = -0x190;
            data_027e0054.z = 0;
            func_02040000(0x17, 8, 0xD, 0);
            if (!(Rand32(&data_027e0064, 0) & 3)) {
                data_027e0054.y = 0x1F4;
                func_02040000(0x17, 8, 4, 0);
            }
            ((Part *) self->work)->count = 4;
        }
    }
}
