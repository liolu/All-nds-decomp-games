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

typedef struct Boss {
    u8 unk_00[2];
    u8 flags;
    u8 unk_03[0x13];
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
} Boss;

extern Boss *data_02137370;

typedef struct Info {
    u8 unk_00[0x44];
    Entity player;
} Info;

extern void (*data_0211cbc8[])(void);
extern Info data_02144bc0;
extern Entity *data_027e000c;
extern s32 data_027e0018;

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

static inline u8 Type(u32 kind) {
    return kind >> 2;
}

static inline s32 Type2(Entity *e) {
    u32 kind = e->kind;
    return kind >> 2;
}

void func_02046c9c(void) {
    if (data_02144bc0.player.health & 0x8000) {
        data_027e000c->unk_90 = 1;
        data_027e000c->mode   = 1;
        data_027e000c->action = 0;
        data_027e000c->state  = 0;
        return;
    }
    if (data_027e000c->health < 0x3C) {
        data_02137370->flags |= 0x80;
    }
    data_027e0018 = Abs(data_02143cc0.unk_f74.x - data_027e000c->pos.x) + Abs(data_02143cc0.unk_f74.z - data_027e000c->pos.z);
    if (data_027e0018 < 0xFA0) {
        data_02137370->unk_16++;
        if (data_02137370->unk_16 > 0x78) {
            data_02137370->unk_17 = 0x3C;
            data_02137370->flags |= 0x80;
        }
    } else {
        data_02137370->unk_16 = 0;
    }
    data_0211cbc8[data_027e000c->kind / 4 - 3]();
}
