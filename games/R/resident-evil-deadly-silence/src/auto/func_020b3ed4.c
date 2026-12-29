/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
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
    Task tasks[0x80];
    u8 pad_854[0x74];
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
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 rot;
    u8 unk_46[0x3C];
    u8 unk_82;
    u8 unk_83[0xD];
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
    u8 unk_ae[0xE];
    u8 unk_bc;
    u8 unk_bd[2];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1;
    s16 unk_c2;
    s16 unk_c4;
    s16 unk_c6;
    s32 unk_c8[9];
    u16 unk_ec;
    u8 unk_ee[0x7A];
    u8 unk_168;
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
    s16 unk_16c;
    u8 unk_16e[0x31];
    u8 unk_19f;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

extern Game data_02143cc0;

extern Entity *data_0214d068[];
extern Entity *data_0214dbec[];

Entity *func_02053e90(u8);
u32 Sqrt(u32);

s32 func_020b3ed4(void) {
    u8 *op    = data_0213daa8.pc;
    u8 kind   = op[2];
    u8 index  = op[3];
    u16 range = ((Obj *) op)->unk_04;
    s32 *pos;
    s32 dx;
    s32 dz;

    data_0213daa8.pc = op + 6;
    switch (kind) {
        case 0:
            pos = &func_02053e90(index)->x;
            break;
        case 1:
            pos = &data_0214dbec[index]->x;
            break;
        case 2:
            pos = &data_0214d068[index]->x;
            break;
    }
    dx = data_02143cc0.player.x - pos[0];
    dz = data_02143cc0.player.z - pos[2];
    return range >= Sqrt(dx * dx + dz * dz) ? 1 : 0;
}
