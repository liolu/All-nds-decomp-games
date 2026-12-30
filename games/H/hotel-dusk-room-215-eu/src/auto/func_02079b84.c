#include "m2c.h"

typedef struct {
    u8 pad_000[8];
    s16 x;
    s16 y;
    u8 *bits;
    u8 pad_010[5];
    u8 erase;
    u8 down;
    s16 index;
    u8 pad_01A[0xD6];
    u8 sprite[0x4C3];
    u8 done;
} Obj;

s32 func_0209a264();
s32 func_020098f0();
s32 func_02009884();
s32 func_020098e8();
s32 func_02009870();
s32 func_020099b4();
s32 func_020099f4();
void func_0200a0f4();
void func_0200a3b8();
void func_02079fe0();
void func_0207a1ec();
void func_02080680();
void func_02080740();
extern u8 data_02113694[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_020fb2b0[];
extern u8 data_020fb250[];
extern u8 data_020fb270[];
extern u8 data_020fb260[];
extern u8 data_020fb2a0[];

void func_02079b84(Obj *self) {
    if (self->bits == 0) {
        return;
    }
    if (self->index >= 3) {
        return;
    }
    if (func_0209a264(data_02113694, self->index) != 0) {
        if (func_020098f0(data_02100d3a, data_020fb2b0) != 0) {
            func_0200a0f4(data_02101140, 2, 8);
        }
        return;
    }
    if (self->down == 0) {
        if (func_02009884(data_02100d3a, data_020fb250) != 0) {
            return;
        }
        if (func_020098f0(data_02100d3a, data_020fb250) != 0) {
            return;
        }
        if (func_02009884(data_02100d3a, data_020fb270) != 0) {
            return;
        }
        if (func_020098f0(data_02100d3a, data_020fb270) != 0) {
            return;
        }
        if (func_02009884(data_02100d3a, data_020fb260) != 0) {
            return;
        }
        if (func_020098f0(data_02100d3a, data_020fb260) != 0) {
            return;
        }
        if (func_02009884(data_02100d3a, data_020fb2a0) != 0) {
            return;
        }
        if (func_020098f0(data_02100d3a, data_020fb2a0) != 0) {
            return;
        }
    }
    if (func_020098f0(data_02100d3a, data_020fb2b0) != 0) {
        self->done = 1;
    }
    if (func_020098e8(data_02100d3a) != 0) {
        func_020099b4(data_02100d3a);
        func_020099f4(data_02100d3a);
    }
    if (self->down != 0) {
        if (func_02009870(data_02100d3a) != 0) {
            s16 x = func_020099b4(data_02100d3a);
            s16 y = func_020099f4(data_02100d3a);

            func_0207a1ec(self, self->x, self->y, x, y);
            self->x = x;
            self->y = y;
            if (self->erase != 0) {
                func_02080740(self->sprite, 0);
                func_02080680(self->sprite, 1, 0x40000000, x - 8, y - 8, 2, 0, 0);
            } else {
                func_02080740(self->sprite, 0);
            }
        } else {
            self->down = 0;
            func_0200a3b8(data_02101140, 9, 5, 8);
            if (self->erase != 0) {
                func_02080740(self->sprite, 0);
            }
        }
    }
    if (func_020098e8(data_02100d3a) == 0) {
        return;
    }
    self->x    = func_020099b4(data_02100d3a);
    self->y    = func_020099f4(data_02100d3a);
    self->down = 1;
    func_0200a0f4(data_02101140, 9, 8);
    func_02079fe0(self);
}
