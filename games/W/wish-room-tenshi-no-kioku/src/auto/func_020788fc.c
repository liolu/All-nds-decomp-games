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

s32 func_02098750();
s32 func_02009844();
s32 func_020097d8();
s32 func_0200983c();
s32 func_020097c4();
s32 func_02009908();
s32 func_02009948();
void func_0200a048();
void func_0200a30c();
void func_02078d58();
void func_02078f64();
void func_0207f2bc();
void func_0207f37c();
extern u8 data_0211020c[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_020f9164[];
extern u8 data_020f9104[];
extern u8 data_020f9124[];
extern u8 data_020f9114[];
extern u8 data_020f9154[];

void func_020788fc(Obj *self) {
    if (self->bits == 0) {
        return;
    }
    if (self->index >= 3) {
        return;
    }
    if (func_02098750(data_0211020c, self->index) != 0) {
        if (func_02009844(data_020fdd5a, data_020f9164) != 0) {
            func_0200a048(data_020fe160, 2, 8);
        }
        return;
    }
    if (self->down == 0) {
        if (func_020097d8(data_020fdd5a, data_020f9104) != 0) {
            return;
        }
        if (func_02009844(data_020fdd5a, data_020f9104) != 0) {
            return;
        }
        if (func_020097d8(data_020fdd5a, data_020f9124) != 0) {
            return;
        }
        if (func_02009844(data_020fdd5a, data_020f9124) != 0) {
            return;
        }
        if (func_020097d8(data_020fdd5a, data_020f9114) != 0) {
            return;
        }
        if (func_02009844(data_020fdd5a, data_020f9114) != 0) {
            return;
        }
        if (func_020097d8(data_020fdd5a, data_020f9154) != 0) {
            return;
        }
        if (func_02009844(data_020fdd5a, data_020f9154) != 0) {
            return;
        }
    }
    if (func_02009844(data_020fdd5a, data_020f9164) != 0) {
        self->done = 1;
    }
    if (func_0200983c(data_020fdd5a) != 0) {
        func_02009908(data_020fdd5a);
        func_02009948(data_020fdd5a);
    }
    if (self->down != 0) {
        if (func_020097c4(data_020fdd5a) != 0) {
            s16 x = func_02009908(data_020fdd5a);
            s16 y = func_02009948(data_020fdd5a);

            func_02078f64(self, self->x, self->y, x, y);
            self->x = x;
            self->y = y;
            if (self->erase != 0) {
                func_0207f37c(self->sprite, 0);
                func_0207f2bc(self->sprite, 1, 0x40000000, x - 8, y - 8, 2, 0, 0);
            } else {
                func_0207f37c(self->sprite, 0);
            }
        } else {
            self->down = 0;
            func_0200a30c(data_020fe160, 9, 5, 8);
            if (self->erase != 0) {
                func_0207f37c(self->sprite, 0);
            }
        }
    }
    if (func_0200983c(data_020fdd5a) == 0) {
        return;
    }
    self->x    = func_02009908(data_020fdd5a);
    self->y    = func_02009948(data_020fdd5a);
    self->down = 1;
    func_0200a048(data_020fe160, 9, 8);
    func_02078d58(self);
}
