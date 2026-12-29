/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Work {
    u8 unk_00[8];
    s32 unk_08;
    s32 unk_0c;
} Work;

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
    s16 unk_00[5];
    u16 unk_0a;
} EntityInfo;

typedef struct Body {
    s32 unk_00[11];
    u8 unk_2c[2];
    u8 unk_2e;
    u8 unk_2f;
    s32 unk_30[2];
} Body;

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
    s16 *unk_10;
    s32 unk_14;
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
    s16 unk_4e;
    u16 unk_50;
    s16 unk_52;
    Body body;
    u8 pad_8c[4];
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
    u16 unk_ae;
    u8 pad_b0[0xF];
    u8 unk_bf;
    u8 pad_c0[0xB1];
    u8 unk_171;
    u8 pad_172[4];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    Work w;
} Entity;

typedef struct Game {
    u8 unk_00[0xF43];
    u8 unk_f43;
    Entity player;
} Game;

extern Game data_02143cc0;

typedef struct Room {
    u8 unk_00[0x7B0];
    s32 unk_7b0;
} Room;

s16 func_01ffabf8(Entity *a, Entity *b);
void func_01ffd5dc(void);
u8 func_0200ea0c(Vec3 *pos, s32 a, u8 b);
s32 func_0205587c(Entity *self);
void func_020a3084(Entity *self);
extern void (*data_0211ce2c[])(void);
extern Room data_0214bcc0;
extern Entity *data_027e000c;

void func_0204f014(void) {
    if (func_0205587c(data_027e000c) != 0) {
        data_0211ce2c[data_027e000c->unk_90]();
        func_020a3084(data_027e000c);
        func_01ffabf8(&data_02143cc0.player, data_027e000c);
        func_01ffd5dc();
    }
    if (data_027e000c->unk_0a != 0) {
        data_027e000c->pos.x = data_027e000c->w.unk_08;
        data_027e000c->pos.z = data_027e000c->w.unk_0c;
    }
    data_027e000c->unk_18 = 0;
    data_027e000c->unk_0b = func_0200ea0c(&data_027e000c->pos, data_0214bcc0.unk_7b0, data_027e000c->unk_0b);
}
