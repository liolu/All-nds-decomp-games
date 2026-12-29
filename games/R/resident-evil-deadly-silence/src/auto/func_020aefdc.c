/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213bf3a[];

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
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03[3];
    u8 unk_06;
    u8 unk_07;
    u8 unk_08[0x40];
    s32 unk_48;
} Pad;

typedef struct {
    u8 unk_00[0x538];
    u8 *unk_538;
} Work;

extern Pad data_0213bdcc;
extern u8 data_0213ad98[];
extern Work data_02147cc0;
extern u8 data_0213bf2e[];

s32 func_02070f28(u8);
void func_020ad70c(s16);
void func_02074f38(void);
void func_0207511c(u8);
void func_020ad928(s32);
void func_020a7a6c(void);

void func_020aefdc(void) {
    s32 health;

    if (data_02143cc0.player.unk_09 == data_0213ad98[9]) {
        return;
    }
    if (data_0213ad98[9] <= 3 && data_02143cc0.player.unk_09 <= 3) {
        if (data_0213ad98[9] == 3) {
            data_0213bdcc.unk_07        = data_02143cc0.player.unk_94;
            data_0213bdcc.unk_06        = data_02143cc0.player.unk_c0;
            data_02143cc0.player.unk_c0 = 0;
            data_0213bdcc.unk_02        = data_0213bdcc.unk_01;
            if (data_0213bdcc.unk_48 & 0x20000) {
                data_0213bdcc.unk_01 = 1;
            } else {
                data_0213bdcc.unk_01 = 0;
            }
            data_02147cc0.unk_538 = data_0213bf3a;
            health                = func_02070f28(data_0213ad98[9]);
        } else {
            data_02143cc0.player.unk_c0 = data_0213bdcc.unk_06;
            data_0213bdcc.unk_01        = data_0213bdcc.unk_02;
            data_02147cc0.unk_538       = data_0213bf2e;
            health                      = data_0213bdcc.unk_07;
        }
        func_020ad70c(health);
        data_02143cc0.player.unk_16c = func_02070f28(data_0213ad98[9]);
        data_02143cc0.player.unk_90  = 0;
        data_02143cc0.player.unk_91  = 0;
        data_02143cc0.player.unk_92  = 0;
        data_02143cc0.player.state   = 0;
        func_02074f38();
        func_0207511c(data_0213bdcc.unk_01);
        func_020ad928(1);
        func_020a7a6c();
    }
    data_02143cc0.player.unk_09 = data_0213ad98[9];
}
