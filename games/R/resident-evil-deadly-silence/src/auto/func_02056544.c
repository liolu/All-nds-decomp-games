/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211d130[];
extern u8 data_0211d128[];
extern char data_0211d19c[];
extern char data_0211d1ac[];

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
typedef struct Layout {
    void *image;
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Layout;
typedef struct System {
    u8 f0;
    u8 unk_01[0xF];
    u32 time;
} System;
extern Game data_02143cc0;
extern Layout data_0211d178[];
extern System data_0213bdcc;
extern char data_0213b1b4[];
void func_0200fae8(void);
void func_0200fa98(void);
void func_0200f884(void);
void func_020ff204(s32, s32, s32);
void func_0200f7f0(s32);
void func_0200f768(s32);
void func_0200f6e0(s32);
void func_020038b8(void *);
void func_0200fa70(s32, s32);
void func_0200f9fc(s32, s32);
void func_0200f974(s32, u16, s32, u16);
void func_021007e8(volatile u16 *, s32, s32, s32, s32);
void func_02055d08(s32, u8, u8);
void func_02055d9c(s32, u8, u8, s32, u16, u8, s32);
s32 func_02103720(char *, const char *, ...);
void func_0206fcf8(s32, s32, s32, s32);

void func_02056544(void) {
    Layout *layout;
    u32 hours;
    u32 minutes;
    u32 time;
    u32 seconds;
    u32 count;

    func_0200fae8();
    func_0200fa98();
    func_0200f884();
    *(volatile u16 *) 0x04000304 &= ~0x8000;
    func_020ff204(1, 0, 1);
    func_0200f7f0(6);
    func_0200f768(0x10);
    func_0200f6e0(5);
    layout = &data_0211d178[data_02143cc0.player.f9 & 3];
    func_020038b8(data_0211d130);
    if (data_0211d128[data_0213b2b4.fB8[0]] & 4) {
        func_020038b8(layout->image);
    }
    *(volatile u16 *) 0x04001050 = 0;
    func_0200fa70(0x1F, 1);
    func_021007e8((volatile u16 *) 0x04001050, 2, 0x3F, 0, 0x10);
    func_0200f9fc(0x1D, 0);
    func_0200f974(0, layout->y0 << 3, 0xFF, (layout->y0 + 4) << 3);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | 0x2000;
    func_02055d08(1, 0, 0x20);
    func_02055d9c(1, layout->x0, layout->y0, 0xE7AC, 0x80, 0x10, 0x10);
    func_02055d9c(1, layout->x1, layout->y1, 0xE7AD, 0xC0, 0x10, 0x10);
    time    = data_0213bdcc.time;
    hours   = time / 216000;
    minutes = time % 216000 / 3600;
    seconds = time % 3600 / 60;
    if (hours > 99) {
        hours = 99;
    }
    if (minutes > 59) {
        minutes = 59;
    }
    if (seconds > 59) {
        seconds = 59;
    }
    func_02103720(data_0213b1b4, data_0211d19c, hours, minutes, seconds);
    func_02055d9c(1, layout->x0 + 2, layout->y0 + 2, (s32) data_0213b1b4, 0x100, 0x10, 0x10);
    count = data_0213bdcc.f0;
    if (count > 99) {
        count = 99;
    }
    func_02103720(data_0213b1b4, data_0211d1ac, count);
    func_02055d9c(1, layout->x0 + 2, layout->y1 + 2, (s32) data_0213b1b4, 0x140, 0x10, 0x10);
    func_020c4798(1);
    func_0206fcf8(1, 1, 0, 0x40);
}
