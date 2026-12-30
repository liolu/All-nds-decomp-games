#include "m2c.h"

struct Room {
    u8 unk_000[0xC];
    u8 unk_00C[0x29C];
};

struct Listener {
    s32 unk_00;
    u16 state;
};

struct Obj : Room, Listener {
    u8 unk_2B0[0x43E - 0x2B0];
    s16 step;
    s16 timer;
    s32 count;
    u8 unk_448[0x66E - 0x448];
    s16 frame;
    s16 unk_670;
    s16 unk_672;
    s16 y0;
    s16 y1;
    s16 x0;
    s16 x1;
    s32 unk_67C;
    s32 unk_680;
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
    s16 delay;
    u8 unk_690[0xCA4 - 0x690];
    s32 unk_CA4;
};

struct Sound {
    u8 unk_000[0x5CC];
    Listener *owner;
};

extern "C" {
extern Sound data_020ffcc0;
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_0210c074[];
extern u8 data_ov027_02201480[];
extern u8 data_ov027_022014a0[];
s32 func_02009834(void *, void *);
void func_0200a038(void *, s32, s32);
void func_0200a300(void *, s32, s32, s32);
void func_02026ed4(void *, s32);
void func_02027610(void *, s32);
void func_02027698(void *, s32);
void func_020278e0(void *, s16);
void func_02028d1c(s32, s32, s32);
void func_0206598c(Obj *);
s32 func_02082270(void *, s32);
s32 func_020b928c(s32, s32);
void func_ov027_02200ab0(Obj *);

s32 func_ov027_021fe238(Obj *self) {
    switch (self->step) {
        case 0:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_02009834(data_020fdc9a, data_ov027_02201480) != 0) {
                self->y0   = 0;
                self->y1   = 0xC0;
                self->x0   = 0xE;
                self->x1   = 0xB9;
                self->step = 100;
                func_0200a038(data_020fe0a0, 0, 0x15);
                self->unk_670 = -1;
            }
            break;
        case 100:
            if (func_02009834(data_020fdc9a, data_ov027_02201480) != 0) {
                self->step++;
                self->timer = 6;
                func_0200a300(data_020fe0a0, 1, 1, 0x15);
                func_0200a038(data_020fe0a0, 2, 0x15);
            }
            break;
        case 101:
            self->timer--;
            if (self->timer >= 0) {
                self->x0 += 0xE;
                self->x1 -= 0xE;
            } else {
                self->x0 = 0x62;
                self->x1 = 0x64;
                self->step++;
                self->timer = 8;
            }
            break;
        case 102:
            self->timer--;
            if (self->timer >= 0) {
                self->y0 += 0xC;
                self->y1 -= 0xC;
            } else {
                self->y0      = 0x60;
                self->y1      = 0x60;
                self->step    = 1;
                self->unk_672 = 0x50;
            }
            break;
        case 200:
            self->step++;
            func_02027610(self->unk_00C, 0x3C);
            func_020278e0(self->unk_00C, 0);
            func_02026ed4(self->unk_00C, -1);
            self->timer = 0;
            break;
        case 201:
            self->timer--;
            if (self->timer < 0) {
                func_0206598c(self);
                self->timer = 6;
                self->step++;
            }
            break;
        case 202:
            self->count++;
            if (self->count > 0x78) {
                self->timer--;
                if (self->timer >= 0) {
                    self->x0 += 0xE;
                    self->x1 -= 0xE;
                } else {
                    self->x0 = 0x62;
                    self->x1 = 0x64;
                    self->step++;
                    self->count = 0;
                    self->timer = 8;
                }
            }
            break;
        case 203:
            self->timer--;
            if (self->timer >= 0) {
                self->y0 += 0xC;
                self->y1 -= 0xC;
            } else {
                self->y0 = 0x60;
                self->y1 = 0x60;
                self->step++;
                self->unk_672 = 0x50;
                self->timer   = 0x3C;
                func_0200a038(data_020fe0a0, 2, 0x15);
            }
            break;
        case 204:
            self->timer--;
            if (self->timer < 0) {
                func_02027698(self->unk_00C, 0x3C);
                self->step++;
                if (self->unk_CA4 != 0) {
                    data_020ffcc0.owner = self;
                    func_02028d1c(self->unk_CA4, 0x1B, 0);
                }
            }
            break;
        case 205:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->step = 0;
                return 1;
            }
            break;
    }
    if (func_02009834(data_020fdc9a, data_ov027_022014a0) != 0) {
        self->frame++;
        if (self->frame > 7) {
            self->delay--;
            if (self->delay <= 0) {
                self->frame = 0;
                self->delay = 6;
            }
        }
        if (func_020b928c(0x15, 0) == 0) {
            func_0200a038(data_020fe0a0, 3, 0x15);
        }
    }
    if (self->frame < 0) {
        self->frame = 7;
    }
    if (self->frame > 7) {
        self->frame = 0;
    }
    func_ov027_02200ab0(self);
    return 0;
}
}
