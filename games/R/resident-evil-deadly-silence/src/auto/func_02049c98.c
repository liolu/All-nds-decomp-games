/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    s32 unk_04;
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

typedef struct Boss {
    u8 unk_00[2];
    u8 flags;
    u8 unk_03[0xA];
    u8 unk_0d;
    u8 unk_0e[8];
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
} Boss;

extern Boss *data_02137370;

Entity *func_02053e90(s32 a);
extern void (*data_0211cc6c[])(void);
extern u8 data_02137368;
extern Entity *data_0213739c;
extern Entity *data_027e000c;

void func_02049c98(void) {
    data_0213739c = func_02053e90(0);
    if (data_027e000c->unk_0a & 0x40) {
        data_0211cc6c[data_027e000c->action]();
    } else {
        data_027e000c->unk_90 = 1;
        data_027e000c->mode   = 0;
        data_027e000c->action = 1;
        data_027e000c->state  = 0;
        data_02137370->unk_0d |= 2;
        data_02137368 = 0;
    }
}
