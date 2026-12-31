/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u8 sub[0x1D8];
    void *bg;          /* 0x1DC */
    void *gfx[3];      /* 0x1E0 */
    void *frame[2];    /* 0x1EC */
    void *arrow[4];    /* 0x1F4 */
    u8 pad204[8];
    s32 se0;           /* 0x20C */
    s32 se1;           /* 0x210 */
    u8 pad214[4];
    s32 sel;           /* 0x218 */
    s32 max;           /* 0x21C */
    s32 x;             /* 0x220 */
    s32 y;             /* 0x224 */
    s32 maxX;          /* 0x228 */
    s32 maxY;          /* 0x22C */
    s32 anim;          /* 0x230 */
    u8 sound;          /* 0x234 */
} Viewer;

typedef struct { u16 held; u16 pressed; } Keys;
typedef struct { s32 pad[4]; s32 x0; s32 y0; s32 x1; s32 y1; } Scroll;
typedef struct { u8 pad[0x1C]; s32 hasX; s32 hasY; } Page;

extern s32 data_02093b20;
extern s32 data_02093e28;
extern s32 data_021c1518;
extern s32 data_021bca48;
extern s32 data_020b0580;
extern Scroll data_021b1b7c;
extern Scroll data_021b1b9c;
extern Keys data_020af544;
extern u16 data_02093842;
extern Page data_ov001_021d0dc4[];

void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
void func_01ffebc8(void);
void func_02082df0(void *, s32);
void func_02031464(s32 *, s32);
void func_02031a64(s32 *);
void func_02055b8c(s32 *, s32, s32);
void func_02055c94(s32 *, s32, s32);
void func_02033ec4(s32);
s32 func_0203dfb4(s32 *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(s32 *, s32);
void func_0203ef50(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ea9c(void *);
void func_0203ea8c(void *);
s32 func_02077ac0(s32, s32);
void func_ov001_021cde74(Viewer *);
void func_0202ee00(s32 *, s32, s32, s32);
void func_0202ec9c(s32 *, s32, s32, s32, s32);
void func_0202ee88(s32 *, s32);
s32 func_0202f084(s32 *, s32);
void func_0203c88c(s32 *, void *);
void func_0206ea6c(s32);
s32 func_0206ea98(void);
void func_02033efc(s32);
void func_02082efc(void *);

s32 func_ov001_021cd620(Viewer *self) {
    s32 i;
    s32 state;
    s32 running;
    s32 changed;

    func_02031348(1, -0x10);
    func_020313a4(1, -0x10);
    while (func_02031400() != 0) {
        func_01ffebc8();
    }
    func_02082df0(self->sub, 0x3B);
    func_02031464(&data_02093b20, 0);
    func_02031a64(&data_02093e28);
    func_01ffebc8();
    func_02055b8c(&data_021c1518, -1, 0);
    func_02055c94(&data_021c1518, -1, 0);
    func_02033ec4(0);
    func_02033ec4(1);
    self->gfx[0] = 0;
    self->gfx[1] = 0;
    self->gfx[2] = 0;
    self->bg = 0;
    for (i = 0; i < 2; i++) {
        self->frame[i] = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 1, -1, 0x1012, 0x1010, 0x1013, 0x1014));
    }
    func_0203ef50(self->frame[0], 8);
    func_0203ef50(self->frame[1], 9);
    func_0203ebdc(self->frame[0], 0xC000, 0xC000);
    func_0203ebdc(self->frame[1], 0xF4000, 0xC000);
    self->anim = 0;
    for (i = 0; i < 4; i++) {
        self->arrow[i] = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 1, -1, 0x1012, 0x1010, 0x1013, 0x1014));
        func_0203ea9c(self->arrow[i]);
    }
    func_0203ef50(self->arrow[0], 2);
    func_0203ebdc(self->arrow[0], 0x78000, 0xC000);
    func_0203ef50(self->arrow[1], 0);
    func_0203ebdc(self->arrow[1], 0x78000, 0xB4000);
    func_0203ef50(self->arrow[2], 1);
    func_0203ebdc(self->arrow[2], 0xC000, 0x60000);
    func_0203ef50(self->arrow[3], 3);
    func_0203ebdc(self->arrow[3], 0xF4000, 0x60000);
    self->sound = 1;
    state = 0;
    self->sel = 0;
    if (func_02077ac0(3, 0x18) != 0) {
        self->max = 0xB;
    } else if (func_02077ac0(2, 0x18) != 0) {
        self->max = 3;
    } else if (func_02077ac0(1, 0x18) != 0) {
        self->max = 3;
    } else {
        self->max = 1;
    }
    running = 1;
    do {
        switch (state) {
        case 0:
            if (func_02031400() == 0) {
                func_ov001_021cde74(self);
                self->anim = 0;
                func_02031348(0x1E, 0);
                func_020313a4(0x1E, 0);
                state = 1;
            }
            break;
        case 1:
            self->sound = 1;
            changed = 0;
            if (data_020af544.held & 0x40) {
                self->y -= 0x1800;
                if (self->y < 0) {
                    self->y = 0;
                }
            } else if (data_020af544.held & 0x80) {
                self->y += 0x1800;
                if (self->maxY < self->y) {
                    self->y = self->maxY;
                }
            } else if (data_020af544.held & 0x10) {
                self->x += 0x1800;
                if (self->maxX < self->x) {
                    self->x = self->maxX;
                }
            } else if (data_020af544.held & 0x20) {
                self->x -= 0x1800;
                if (self->x < 0) {
                    self->x = 0;
                }
            } else if (data_020af544.pressed & 0x100) {
                changed = 1;
                if (self->sel == 5 || self->sel == 6) {
                    self->sound = 0;
                }
                self->sel++;
                if (self->max < self->sel) {
                    self->sel = 0;
                }
            } else if (data_020af544.pressed & 0x200) {
                changed = 1;
                if (self->sel == 6 || self->sel == 7) {
                    self->sound = 0;
                }
                self->sel--;
                if (self->sel < 0) {
                    self->sel = self->max;
                }
            } else if (data_020af544.pressed & data_02093842) {
                state = 2;
            } else {
                if (data_ov001_021d0dc4[self->sel].hasY != 0) {
                    func_0203ea8c(self->arrow[0]);
                    func_0203ea8c(self->arrow[1]);
                } else {
                    func_0203ea9c(self->arrow[0]);
                    func_0203ea9c(self->arrow[1]);
                }
                if (self->y == 0) {
                    func_0203ea9c(self->arrow[0]);
                }
                if (self->maxY == self->y) {
                    func_0203ea9c(self->arrow[1]);
                }
                if (data_ov001_021d0dc4[self->sel].hasX != 0) {
                    func_0203ea8c(self->arrow[2]);
                    func_0203ea8c(self->arrow[3]);
                } else {
                    func_0203ea9c(self->arrow[2]);
                    func_0203ea9c(self->arrow[3]);
                }
                if (self->x == 0) {
                    func_0203ea9c(self->arrow[2]);
                }
                if (self->maxX == self->x) {
                    func_0203ea9c(self->arrow[3]);
                }
                if (data_020af544.held & 0xC00) {
                    func_0203ea9c(self->frame[0]);
                    func_0203ea9c(self->frame[1]);
                    func_0203ea9c(self->arrow[0]);
                    func_0203ea9c(self->arrow[1]);
                    func_0203ea9c(self->arrow[2]);
                    func_0203ea9c(self->arrow[3]);
                } else {
                    func_0203ea8c(self->frame[0]);
                    func_0203ea8c(self->frame[1]);
                }
            }
            data_021b1b7c.x0 = self->x >> 12;
            data_021b1b7c.y0 = self->y >> 12;
            data_021b1b7c.x1 = self->x >> 12;
            data_021b1b7c.y1 = self->y >> 12;
            data_021b1b9c.x0 = self->x >> 12;
            data_021b1b9c.y0 = self->y >> 12;
            data_021b1b9c.x1 = self->x >> 12;
            data_021b1b9c.y1 = self->y >> 12;
            self->anim += 0x200;
            if (self->anim > 0x4000) {
                self->anim = 0;
            }
            func_0203ebdc(self->frame[0], 0xC000 - self->anim, 0xC000);
            func_0203ebdc(self->frame[1], self->anim + 0xF4000, 0xC000);
            func_0203ebdc(self->arrow[0], 0x78000, 0xC000 - self->anim);
            func_0203ebdc(self->arrow[1], 0x78000, self->anim + 0xB4000);
            func_0203ebdc(self->arrow[2], 0xC000 - self->anim, 0x60000);
            func_0203ebdc(self->arrow[3], self->anim + 0xF4000, 0x60000);
            if (changed != 0) {
                if (self->sound != 0) {
                    func_0202ee00(&data_020b0580, self->se1, 0, 0x1E);
                }
                func_0202ec9c(&data_020b0580, 0, 9, 0x7F, 1);
                func_02031348(0x1E, -0x10);
                func_020313a4(0x1E, -0x10);
                state = 0;
            }
            break;
        case 2:
            func_02031348(0x1E, -0x10);
            func_020313a4(0x1E, -0x10);
            func_0202ee00(&data_020b0580, self->se1, 0, 0x1E);
            func_0202ec9c(&data_020b0580, 0, 8, 0x7F, 1);
            state = 3;
            break;
        case 3:
            if (func_02031400() == 0) {
                running = 0;
            }
            break;
        }
        func_01ffebc8();
    } while (running != 0);
    func_01ffebc8();
    func_0202ee88(&data_020b0580, self->se1);
    while (func_0202f084(&data_020b0580, self->se1) != 0) {
        func_01ffebc8();
    }
    func_0202ee88(&data_020b0580, self->se0);
    if (self->gfx[0] != 0) {
        func_0203c88c(&data_021bca48, self->gfx[0]);
        func_0203c88c(&data_021bca48, self->gfx[1]);
        func_0203c88c(&data_021bca48, self->gfx[2]);
    }
    if (self->bg != 0) {
        func_0203c88c(&data_021bca48, self->bg);
    }
    for (i = 0; i < 2; i++) {
        func_0203c88c(&data_021bca48, self->frame[i]);
    }
    for (i = 0; i < 4; i++) {
        func_0203c88c(&data_021bca48, self->arrow[i]);
    }
    func_0206ea6c(0xFE);
    do {
        func_01ffebc8();
    } while (func_0206ea98() != 0);
    func_02033efc(1);
    func_02033efc(0);
    data_021b1b7c.x0 = 0;
    data_021b1b7c.y0 = 0;
    data_021b1b7c.x1 = 0;
    data_021b1b7c.y1 = 0;
    data_021b1b9c.x0 = 0;
    data_021b1b9c.y0 = 0;
    data_021b1b9c.x1 = 0;
    data_021b1b9c.y1 = 0;
    func_02082efc(self->sub);
    return 1;
}
