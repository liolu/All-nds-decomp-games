/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Motion {
    s32 unk_00;
    u16 frames;
} Motion;

typedef struct Anim {
    s32 frame;
    s32 unk_04;
    Motion *motion;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u16 motion_id;
    u8 unk_06[3];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 rot;
    u8 unk_46[0x4A];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 state;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[8];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[2];
    s16 unk_a6;
    s16 unk_a8;
    u16 dest_x;
    u16 dest_z;
    u8 unk_ae[0x11];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1;
    u8 unk_c2[4];
    s16 unk_c6;
    u8 unk_c8[0x24];
    u16 unk_ec;
    u8 unk_ee[0x7A];
    u8 unk_168;
    u8 unk_169[2];
    u8 unk_16b;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern Vec3 data_027e0054;

typedef struct {
    u8 unk_00[0x14];
    Vec3 unk_14;
} Pos;

extern Pos data_027e009c;

void func_0209fbf0(s32);
void func_02018204(s32, s32, s32, s32, Vec3 *, s32);
void func_020a9c90(void);
void func_020ac2a4(s32);

void func_020a9e04(Entity *self) {
    if (self->unk_a2 == 0xC) {
        func_0209fbf0(7);
        data_027e0054.x = data_027e009c.unk_14.x;
        data_027e0054.y = data_027e009c.unk_14.y;
        data_027e0054.z = data_027e009c.unk_14.z;
        func_02018204(5, 4, 0, 0, &data_027e0054, 5);
    }
    if (self->unk_a2 == 0x21) {
        func_020a9c90();
        func_020ac2a4(0);
    }
}
