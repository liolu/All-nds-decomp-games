/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u32 *data_0212260c[];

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

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u16 unk_22;
} State;

extern State data_0213ad98;
extern u8 data_0213b890[];

s32 func_020b39e4(u32 *, u8);
void func_020b3430(u32 *, u8);
void func_020b3484(u32 *, u8);
void func_020796fc(s32);

s32 func_020b34d8(void) {
    u8 *op  = data_0213daa8.pc;
    u8 kind = op[1];
    u8 bit  = op[2];
    u8 mode = op[3];
    u32 *flags;

    data_0213daa8.pc = op + 4;
    if (kind == 10) {
        return data_02143cc0.player.unk_96 & 0x80 ? 1 : 0;
    }
    flags = data_0212260c[kind];
    switch (mode) {
        case 0:
            func_020b3484(flags, bit);
            break;
        case 1:
            func_020b3430(flags, bit);
            break;
        case 2:
            if (func_020b39e4(flags, bit) != 0) {
                func_020b3430(flags, bit);
            } else {
                func_020b3484(flags, bit);
            }
            break;
    }
    if (kind == 6 && bit == 0x17 && func_020b39e4(flags, bit) == 0) {
        data_0213ad98.unk_20 &= 3;
        data_0213ad98.unk_22 &= 3;
        data_0213b890[3] = 4;
    }
    if (kind == 7 && bit == 0x11 && mode == 1) {
        func_020796fc(1);
    }
    if (kind == 5 && bit == 0x11 && func_020b39e4(flags, bit) != 0) {
        data_0213daa8.unk_247 = 1;
    }
    return 1;
}
