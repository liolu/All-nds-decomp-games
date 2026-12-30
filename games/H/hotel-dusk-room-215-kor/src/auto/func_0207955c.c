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

s32 func_0209a1c8();
s32 func_02009834();
s32 func_020097c8();
s32 func_0200982c();
s32 func_020097b4();
s32 func_020098f8();
s32 func_02009938();
void func_0200a038();
void func_0200a300();
void func_020799b8();
void func_02079bc4();
void func_0207fb8c();
void func_0207fc4c();
extern u8 data_021105f8[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_020f8914[];
extern u8 data_020f88b4[];
extern u8 data_020f88d4[];
extern u8 data_020f88c4[];
extern u8 data_020f8904[];

void func_0207955c(Obj *self) {
    if (self->bits == 0) {
        return;
    }
    if (self->index >= 3) {
        return;
    }
    if (func_0209a1c8(data_021105f8, self->index) != 0) {
        if (func_02009834(data_020fdc9a, data_020f8914) != 0) {
            func_0200a038(data_020fe0a0, 2, 8);
        }
        return;
    }
    if (self->down == 0) {
        if (func_020097c8(data_020fdc9a, data_020f88b4) != 0) {
            return;
        }
        if (func_02009834(data_020fdc9a, data_020f88b4) != 0) {
            return;
        }
        if (func_020097c8(data_020fdc9a, data_020f88d4) != 0) {
            return;
        }
        if (func_02009834(data_020fdc9a, data_020f88d4) != 0) {
            return;
        }
        if (func_020097c8(data_020fdc9a, data_020f88c4) != 0) {
            return;
        }
        if (func_02009834(data_020fdc9a, data_020f88c4) != 0) {
            return;
        }
        if (func_020097c8(data_020fdc9a, data_020f8904) != 0) {
            return;
        }
        if (func_02009834(data_020fdc9a, data_020f8904) != 0) {
            return;
        }
    }
    if (func_02009834(data_020fdc9a, data_020f8914) != 0) {
        self->done = 1;
    }
    if (func_0200982c(data_020fdc9a) != 0) {
        func_020098f8(data_020fdc9a);
        func_02009938(data_020fdc9a);
    }
    if (self->down != 0) {
        if (func_020097b4(data_020fdc9a) != 0) {
            s16 x = func_020098f8(data_020fdc9a);
            s16 y = func_02009938(data_020fdc9a);

            func_02079bc4(self, self->x, self->y, x, y);
            self->x = x;
            self->y = y;
            if (self->erase != 0) {
                func_0207fc4c(self->sprite, 0);
                func_0207fb8c(self->sprite, 1, 0x40000000, x - 8, y - 8, 2, 0, 0);
            } else {
                func_0207fc4c(self->sprite, 0);
            }
        } else {
            self->down = 0;
            func_0200a300(data_020fe0a0, 9, 5, 8);
            if (self->erase != 0) {
                func_0207fc4c(self->sprite, 0);
            }
        }
    }
    if (func_0200982c(data_020fdc9a) == 0) {
        return;
    }
    self->x    = func_020098f8(data_020fdc9a);
    self->y    = func_02009938(data_020fdc9a);
    self->down = 1;
    func_0200a038(data_020fe0a0, 9, 8);
    func_020799b8(self);
}
