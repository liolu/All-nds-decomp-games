/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

typedef struct {
    u8 unk_00[0x74];
    s16 unk_74;
    u16 unk_76;
} Timer;

typedef struct {
    u8 unk_00[0x44];
    u32 unk_44;
} Pad;

extern u32 data_0213be20[];
extern Timer data_0214e5c0;
extern u8 data_0213b890[];
extern Pad data_0213bdcc;

s32 func_020b39e4(u32 *, u8);
u16 func_0200e408(s32, s32, u8);
void func_020a51b0(Entity *);
s32 func_020ad71c(s32, s32);

void func_020b5550(void) {
    u16 time;

    if (func_020b39e4(data_0213be20, 0x3E) == 0) {
        return;
    }
    data_0214e5c0.unk_74--;
    if (data_0214e5c0.unk_74 > 0) {
        data_0214e5c0.unk_76 = func_0200e408(0x7FFF, 0x3C6C, data_0214e5c0.unk_74 / 0x16);
        return;
    }
    if (!(data_02143cc0.player.unk_c0 & 2)) {
        data_02143cc0.player.unk_c0 |= 2;
        data_02143cc0.player.unk_16a = 0x96;
    }
    if (data_0213b890[1] == 2) {
        func_020a51b0(&data_02143cc0.player);
    }
    time = -data_0214e5c0.unk_74;
    if (time % 0x28 == 0) {
        if ((u8) (time / 0x28) > 3) {
            data_0214e5c0.unk_74 = -0x78;
        }
        if (func_020ad71c(0xFF, 2) != 0) {
            data_02143cc0.player.unk_19f |= 1;
            data_0213bdcc.unk_44 |= 0x1000000;
            data_0213daa8.unk_74 &= ~0x100;
        }
    }
}
