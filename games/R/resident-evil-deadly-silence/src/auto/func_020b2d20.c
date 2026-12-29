/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    u8 unk_54[0x1F3];
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    u8 unk_254[0x674];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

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
    s16 unk_16c;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

extern Game data_02143cc0;
typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern Vec3 data_027e0054;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    s8 unk_04;
    u8 unk_05;
    u16 x;
    u16 z;
} Op;

s32 func_020b1e30(u8, u8);
Entity *func_02053e90(u8);
void func_020b8284(s32, s32, s8, s8, s8);
void func_020b8210(s32, s32, Vec3 *, s8);

s32 func_020b2d20(void) {
    Op *op;
    s32 id;
    u8 kind;
    Entity *entity;

    op               = (Op *) data_0213daa8.pc;
    data_0213daa8.pc = (u8 *) (op + 1);
    kind             = op->unk_01;
    id               = func_020b1e30(kind, op->unk_02);
    if (kind == 6 && id == 2) {
        data_0213daa8.unk_8c8 = 1;
    }
    switch (op->unk_05) {
        case 0:
            data_027e0054.x = op->x;
            data_027e0054.y = 0;
            data_027e0054.z = op->z;
            break;
        case 1:
            data_027e0054.x = data_02143cc0.player.x;
            data_027e0054.y = data_02143cc0.player.y;
            data_027e0054.z = data_02143cc0.player.z;
            break;
        case 2:
            entity          = func_02053e90(*(u8 *) &op->x);
            data_027e0054.x = entity->x;
            data_027e0054.y = entity->y;
            data_027e0054.z = entity->z;
            break;
        case 3:
            func_020b8284(kind, id, *(s16 *) &op->x, (s8) * (s16 *) &op->z + 0x40, op->unk_04);
            return 1;
    }
    func_020b8210(kind, id, &data_027e0054, op->unk_04);
    return 1;
}
