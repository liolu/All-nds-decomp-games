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

s32 func_02098748();
s32 func_0200985c();
s32 func_020097f0();
s32 func_02009854();
s32 func_020097dc();
s32 func_02009920();
s32 func_02009960();
void func_0200a060();
void func_0200a2f0();
void func_02078908();
void func_02078b14();
void func_0207ee6c();
void func_0207ef2c();
extern u8 data_0211018c[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_020f8970[];
extern u8 data_020f8910[];
extern u8 data_020f8930[];
extern u8 data_020f8920[];
extern u8 data_020f8960[];

void func_020784ac(Obj *self) {
    if (self->bits == 0) {
        return;
    }
    if (self->index >= 3) {
        return;
    }
    if (func_02098748(data_0211018c, self->index) != 0) {
        if (func_0200985c(data_020fd85a, data_020f8970) != 0) {
            func_0200a060(data_020fdc60, 2, 8);
        }
        return;
    }
    if (self->down == 0) {
        if (func_020097f0(data_020fd85a, data_020f8910) != 0) {
            return;
        }
        if (func_0200985c(data_020fd85a, data_020f8910) != 0) {
            return;
        }
        if (func_020097f0(data_020fd85a, data_020f8930) != 0) {
            return;
        }
        if (func_0200985c(data_020fd85a, data_020f8930) != 0) {
            return;
        }
        if (func_020097f0(data_020fd85a, data_020f8920) != 0) {
            return;
        }
        if (func_0200985c(data_020fd85a, data_020f8920) != 0) {
            return;
        }
        if (func_020097f0(data_020fd85a, data_020f8960) != 0) {
            return;
        }
        if (func_0200985c(data_020fd85a, data_020f8960) != 0) {
            return;
        }
    }
    if (func_0200985c(data_020fd85a, data_020f8970) != 0) {
        self->done = 1;
    }
    if (func_02009854(data_020fd85a) != 0) {
        func_02009920(data_020fd85a);
        func_02009960(data_020fd85a);
    }
    if (self->down != 0) {
        if (func_020097dc(data_020fd85a) != 0) {
            s16 x = func_02009920(data_020fd85a);
            s16 y = func_02009960(data_020fd85a);

            func_02078b14(self, self->x, self->y, x, y);
            self->x = x;
            self->y = y;
            if (self->erase != 0) {
                func_0207ef2c(self->sprite, 0);
                func_0207ee6c(self->sprite, 1, 0x40000000, x - 8, y - 8, 2, 0, 0);
            } else {
                func_0207ef2c(self->sprite, 0);
            }
        } else {
            self->down = 0;
            func_0200a2f0(data_020fdc60, 9, 5, 8);
            if (self->erase != 0) {
                func_0207ef2c(self->sprite, 0);
            }
        }
    }
    if (func_02009854(data_020fd85a) == 0) {
        return;
    }
    self->x    = func_02009920(data_020fd85a);
    self->y    = func_02009960(data_020fd85a);
    self->down = 1;
    func_0200a060(data_020fdc60, 9, 8);
    func_02078908(self);
}
