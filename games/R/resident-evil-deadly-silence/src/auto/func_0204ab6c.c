/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_0211ccb8[][2];

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Matrix {
    s16 m[3][3];
    Vec3 t;
} Matrix;

typedef struct EntityInfo {
    u8 unk_00[0xA];
    u16 unk_0a;
} EntityInfo;

typedef struct Entity {
    struct Model *model;
    u8 pad_04[2];
    u8 unk_06;
    u8 unk_07;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    struct EntityInfo *info;
    u8 pad_10[8];
    s32 unk_18;
    s32 unk_1c[5];
    Vec3 pos;
    s16 posX;
    s16 posY;
    s16 posZ;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    u8 pad_4e[6];
    u8 body[0x3C];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99;
    u8 pad_9a[2];
    struct Entity *parent;
    u8 unk_a0;
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u16 unk_aa;
    u16 unk_ac;
    u8 pad_ae[0x11];
    u8 unk_bf;
    u8 pad_c0[0xB6];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    u8 work[0x1C];
    s16 unk_198;
} Entity;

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

void func_020182f0(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);
Entity *func_02053c74(Entity *self);
extern Entity *data_027e000c;
extern Vec data_027e0054;
extern u8 data_027e007c[];

void func_0204ab6c(s32 index) {
    Vec pos;
    Entity *part;

    data_027e0054.x = data_0211ccb8[index][0];
    data_027e0054.y = 0x32;
    data_027e0054.z = data_0211ccb8[index][1] * (s32) (1 - (Rand32(&data_027e0064, 0) & 2));
    part            = func_02053c74(data_027e000c);
    pos.x           = data_027e0054.x + part->pos.x;
    pos.y           = data_027e0054.y + part->pos.y;
    pos.z           = data_027e0054.z + part->pos.z;
    func_020182f0(0, 0x14, 0, data_027e007c, &pos, 0);
}
