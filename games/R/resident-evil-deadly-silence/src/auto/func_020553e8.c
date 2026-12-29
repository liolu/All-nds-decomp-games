/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
    s32 f4;
    u8 *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 f6;
    u8 unk_07;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 angle;
    s16 f46;
    u8 unk_48[0x38];
    u16 f80;
    u8 f82;
    u8 f83;
    u8 f84;
    u8 unk_85[0xB];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0xE];
    u8 fBC;
    u8 unk_bd[2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1;
    s16 fC2;
    s16 fC4;
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
    u8 unk_ee[0x83];
    s8 f171;
    u16 f172;
    u8 unk_174[0x28];
} Entity;
typedef struct Link {
    u8 used;
    u8 slot;
    u8 prev;
    u8 next;
} Link;
typedef struct Record {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    s32 f4;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_0e[2];
    s16 angle;
    u8 unk_12[2];
    u8 f14;
    u8 unk_15[7];
} Record;
typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad10E0[5];
    u8 entityCount;
    u8 pad10E6[2];
    Entity entities[30];
    Record records[16];
    u8 pad42F0[0x188];
    Record *record;
    Link links[0x2F];
    u8 pad4538[0x4268];
    u8 f87A0;
    u8 pad87A1[3];
    u8 f87A4;
    u8 f87A5;
    u8 f87A6;
    u8 f87A7;
} Game;
extern Game data_02143cc0;

typedef struct Config {
    u8 unk_00[4];
    u8 f4;
    u8 unk_05[4];
    u8 f9;
} Config;
extern Config data_0213ad48;
typedef struct Touch {
    u8 unk_00[2];
    u8 f2;
    u8 unk_03;
    u16 x;
    u16 y;
    u16 f8;
    u8 unk_0a[2];
    u16 startX;
    u16 startY;
} Touch;
typedef struct System {
    u8 unk_00[0x48];
    u32 f48;
} System;
typedef struct Pad {
    u16 f0;
    u16 f2;
} Pad;
extern System data_0213bdcc;
extern Touch data_0213ae4c;
extern Pad data_0213ad30;
u32 Sqrt(s32);

void func_020553e8(void) {
    s32 dx;
    s32 dy;
    s32 speed;
    u32 dist;
    u16 pad;

    if ((data_0213bdcc.f48 & 0x20000) || data_0213ad48.f4 != 0) {
        speed = 0;
        if (data_0213ae4c.f2 != 0) {
            dist  = 10;
            speed = 30;
        } else if (data_0213ae4c.f8 != 0) {
            dx = data_0213ae4c.x - data_0213ae4c.startX;
            dy = data_0213ae4c.y - data_0213ae4c.startY;
            if (dx < 0) {
                dx = -dx;
            }
            dx <<= 3;
            if (dy < 0) {
                dy = -dy;
            }
            dy <<= 3;
            dx *= dx;
            dy *= dy;
            dist = Sqrt(dx + dy) >> 3;
            if (dist >= 0x10) {
                speed = 0x12;
            } else {
                speed = 0;
            }
        }
    } else {
        dist  = 0;
        speed = 0;
    }
    pad                 = data_0213ad30.f2;
    data_02143cc0.f87A7 = dist;
    data_02143cc0.f87A6 = speed;
    if (pad & 0xF0) {
        data_02143cc0.f87A4 = 0x12;
    } else {
        data_02143cc0.f87A4 = 0;
    }
    if (pad & 0x2F0F) {
        data_02143cc0.f87A5 = 10;
    } else {
        data_02143cc0.f87A5 = 0;
    }
}
