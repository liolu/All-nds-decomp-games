/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211d124[];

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

typedef struct Menu {
    u8 unk_00[0xA8];
    void *fA8;
    u8 unk_ac[8];
    u8 fB4;
    u8 unk_b5[3];
    u8 *fB8;
} Menu;
typedef struct Screen {
    u8 f0;
    u8 f1;
    u8 unk_02[0x1F];
    u8 f21;
    u8 unk_22[2];
    u8 f24;
    u8 unk_25;
    u16 f26;
} Screen;
extern Menu data_0213b2b4;
void func_020c4798(s32);
typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;
typedef struct Flags {
    u8 f0;
    u8 unk_01[0x1F];
    u8 done[4];
} Flags;
typedef struct Config {
    u8 f0;
    u8 f1;
} Config;
typedef struct System {
    u8 unk_00[0x48];
    u32 f48;
} System;
extern Game data_02143cc0;
extern Flags data_0213ae0c;
extern Config data_0213ad48;
extern System data_0213bdcc;
extern u8 data_021402e8[0x19D4];
extern u8 data_0213b4cc[0x144];
void func_02077f6c(s32);
void func_021061d8(void *, u8, u32);
void func_020569d8(void);
void func_020afad0(void);

void func_02056848(void) {
    u8 n;
    u8 k;

    func_02077f6c(4);
    func_021061d8(data_0213b2b4.fB8, 0, 4);
    func_021061d8(data_021402e8, 0, sizeof(data_021402e8));
    func_021061d8(data_0213b4cc, 0, sizeof(data_0213b4cc));
    func_020569d8();
    if (data_0213ad48.f1 < 2) {
        if (data_0213ae0c.f0 == 0 && (data_0213ad48.f1 & 1)) {
            data_0213b2b4.fB8[1] = 1;
            data_0213ae0c.f0     = 1;
        }
        if (data_0213bdcc.f48 & 0x20000) {
            n = 2;
        } else {
            n = 0;
        }
        if (data_02143cc0.player.f9 != 0) {
            n++;
        }
        if (data_0213b2b4.fB8[0] >= 5) {
            switch (n) {
                case 0:
                    data_0213ae0c.done[0] |= 2;
                    break;
                case 1:
                    data_0213ae0c.done[1] |= 2;
                    break;
                case 2:
                    data_0213ae0c.done[0] |= 4;
                    data_0213ae0c.done[3] |= 4;
                    break;
                case 3:
                    data_0213ae0c.done[1] |= 4;
                    break;
            }
        }
        k = data_0211d124[n];
        if ((data_0213ae0c.done[k] & 1) == 0) {
            data_0213b2b4.fB8[2] = k;
            data_0213ae0c.done[k] |= 1;
        }
        func_020afad0();
    }
}
