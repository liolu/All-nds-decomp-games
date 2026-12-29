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
    struct Model *model;
    s32 unk_04;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 pad_10[8];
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
    u8 pad_aa[0x15];
    u8 unk_bf;
    u8 pad_c0[0xB6];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    u8 work[0x1C];
    s16 unk_198;
} Entity;

typedef struct Game {
    u8 unk_00[0xF74];
    Vec unk_f74;
    u8 pad_f84[0x50];
    u8 unk_fd4;
    u8 unk_fd5;
    u8 unk_fd6;
    u8 unk_fd7;
    u8 pad_fd8[8];
    Entity *unk_fe0;
} Game;

extern Game data_02143cc0;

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

void func_02047ff0(Entity *self, s32 anim, s32 b);
s32 func_01ffd2c4(Vec *pos, s32 a);
s32 func_02047eb0(Entity *self, s32 a, s32 b, s32 c);
void func_020b3a24(void *a, s32 b);
extern u8 data_0213db04[];
extern Vec data_02144c34;
extern Entity *data_027e000c;
extern s32 data_027e0024;

void func_02048334(void) {
    if (data_027e000c->state == 0) {
        data_027e000c->state      = 1;
        data_027e000c->frame      = 0;
        data_027e000c->frameTimer = 0;
        data_027e000c->unk_98     = 0x1F;
        data_027e000c->unk_96     = 0;
        if (func_01ffd2c4(&data_02144c34, 0x400) != 0) {
            data_027e000c->anim = 1;
        }
        func_02047ff0(data_027e000c, data_027e000c->anim, 0);
        data_027e000c->delay = (Rand32(&data_027e0064, 0) & 0x3F) + 0x28;
    }
    if (data_027e000c->unk_0a & 1) {
        data_027e0024 = func_01ffd2c4(&data_02144c34, 0x14);
    } else {
        data_027e0024 = func_01ffd2c4(&data_02144c34, 0x28);
    }
    if (data_027e000c->delay-- == 0 || data_027e0024 == 0) {
        func_020b3a24(data_0213db04, data_027e000c->unk_bf);
        data_027e000c->action  = 0;
        data_027e000c->state   = 0;
        data_027e000c->unk_176 = data_02143cc0.unk_f74.x;
        data_027e000c->unk_178 = data_02143cc0.unk_f74.z;
        return;
    }
    func_02047eb0(data_027e000c, 0, 0x80, 0);
    data_027e000c->rotY += data_027e0024;
}
