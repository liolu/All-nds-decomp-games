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
extern Sound data_02102d5c;
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_0210f110[];
extern u8 data_ov027_02203f20[];
extern u8 data_ov027_02203f40[];
s32 func_020098f0(void *, void *);
void func_0200a0f4(void *, s32, s32);
void func_0200a3b8(void *, s32, s32, s32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027cbc(void *, s32);
void func_02027f04(void *, s16);
void func_02029340(s32, s32, s32);
void func_02065cb4(Obj *);
s32 func_02082d64(void *, s32);
s32 func_020ba2c0(s32, s32);
void func_ov027_022034f0(Obj *);

s32 func_ov027_02200c78(Obj *self) {
    switch (self->step) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_020098f0(data_02100d3a, data_ov027_02203f20) != 0) {
                self->y0   = 0;
                self->y1   = 0xC0;
                self->x0   = 0xE;
                self->x1   = 0xB9;
                self->step = 100;
                func_0200a0f4(data_02101140, 0, 0x15);
                self->unk_670 = -1;
            }
            break;
        case 100:
            if (func_020098f0(data_02100d3a, data_ov027_02203f20) != 0) {
                self->step++;
                self->timer = 6;
                func_0200a3b8(data_02101140, 1, 1, 0x15);
                func_0200a0f4(data_02101140, 2, 0x15);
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
            func_02027c34(self->unk_00C, 0x3C);
            func_02027f04(self->unk_00C, 0);
            func_02027530(self->unk_00C, -1);
            self->timer = 0;
            break;
        case 201:
            self->timer--;
            if (self->timer < 0) {
                func_02065cb4(self);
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
                func_0200a0f4(data_02101140, 2, 0x15);
            }
            break;
        case 204:
            self->timer--;
            if (self->timer < 0) {
                func_02027cbc(self->unk_00C, 0x3C);
                self->step++;
                if (self->unk_CA4 != 0) {
                    data_02102d5c.owner = self;
                    func_02029340(self->unk_CA4, 0x1B, 0);
                }
            }
            break;
        case 205:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->step = 0;
                return 1;
            }
            break;
    }
    if (func_020098f0(data_02100d3a, data_ov027_02203f40) != 0) {
        self->frame++;
        if (self->frame > 7) {
            self->delay--;
            if (self->delay <= 0) {
                self->frame = 0;
                self->delay = 6;
            }
        }
        if (func_020ba2c0(0x15, 0) == 0) {
            func_0200a0f4(data_02101140, 3, 0x15);
        }
    }
    if (self->frame < 0) {
        self->frame = 7;
    }
    if (self->frame > 7) {
        self->frame = 0;
    }
    func_ov027_022034f0(self);
    return 0;
}
}
