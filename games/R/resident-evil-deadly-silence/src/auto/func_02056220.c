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
extern Screen data_0213b890;
void func_020c4798(s32);
typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;
typedef struct Fade {
    u8 f0;
    u8 f1;
} Fade;
extern Game data_02143cc0;
extern Fade data_0213ad84;
s32 func_0200e514(void);
void func_02056204(s32, u16);
void func_0200fa70(s32, s32);
void func_0200f9fc(s32, s32);
void func_021007e8(volatile u16 *, s32, s32, s32, s32);
s32 func_020561cc(void);
void func_02055d9c(s32, u8, u8, s32, u16, u8, s32);
void func_0206fcf8(s32, s32, s32, s32);

static inline void SetWindow(volatile u16 *reg, s32 planes, s32 effect) {
    u32 v = (*reg & ~0x3F) | planes;
    if (effect) {
        v |= 0x20;
    }
    *reg = v;
}

void func_02056220(void) {
    switch (data_0213b890.f21) {
        case 0:
            if (data_0213ad84.f1 == 0) {
                func_02056204(1, func_0200e514() * 2);
            }
            break;
        case 1:
            if (data_0213b890.f24 < 0x10) {
                data_0213b890.f24++;
                *(volatile u16 *) 0x04001052 = data_0213b890.f24 | ((0x10 - data_0213b890.f24) << 8);
            }
            data_0213b890.f26--;
            if (data_0213b890.f26 == 0) {
                func_02056204(2, func_0200e514() * 2);
                func_0200fa70(0x1F, 0);
                func_0200f9fc(0x1F, 1);
                SetWindow((volatile u16 *) 0x04001048, 0x1F, 0);
                SetWindow((volatile u16 *) 0x0400104A, 0x1F, 1);
                func_021007e8((volatile u16 *) 0x04001050, 2, 0x3F, 0, 0x10);
            }
            break;
        case 2:
            if (data_0213b890.f24 < 0x10) {
                data_0213b890.f24++;
                *(volatile u16 *) 0x04001052 = data_0213b890.f24 | ((0x10 - data_0213b890.f24) << 8);
            }
            data_0213b890.f26--;
            if (data_0213b890.f26 == 0) {
                func_02056204(3, func_0200e514());
                *(volatile u32 *) 0x04001000 &= ~0xE000;
                *(volatile u16 *) 0x04001050 = 0;
            }
            break;
        case 3:
            data_0213b890.f26--;
            if (data_0213b890.f26 == 0) {
                func_02056204(4, func_0200e514() * 5);
            }
            break;
        case 4:
            data_0213b890.f26--;
            if (data_0213b890.f26 == 0 || func_020561cc() != 0) {
                if ((data_02143cc0.player.f9 & 3) == 0) {
                    func_02055d9c(0, 0, 0xA, 0xE7AE, 0x100, 0x20, 1);
                    func_02056204(5, func_0200e514() * 3);
                    func_0206fcf8(3, 2, 0, 0x80);
                } else {
                    func_02056204(6, func_0200e514() * 3);
                }
            }
            break;
        case 5:
            if (data_0213ad84.f0 == 0) {
                data_0213b890.f26--;
                if (data_0213b890.f26 == 0) {
                    func_02056204(6, func_0200e514() * 3);
                    func_0206fcf8(0, 2, 1, 0x80);
                }
            }
            break;
        case 6:
            if (data_0213ad84.f0 == 0) {
                func_020c4798(2);
            }
            break;
    }
}
