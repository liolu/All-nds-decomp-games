#include "m2c.h"

typedef struct {
    s32 value;
} Fx;

typedef struct {
    s32 unk_00;
    Fx y;
    Fx x;
    u16 kind;
    u16 unk_0E;
    u16 unk_10;
    u8 active;
    u8 unk_13;
} Slot;

typedef struct {
    u8 pad_000[0xE8];
    Slot slots[2][4];
} Obj;

typedef struct {
    s32 m[4];
} Mtx22;

void func_02080f88();
void func_020bbd1c();
f32 func_02098e2c();
s32 func_02097350();
s32 func_020078f0();
void func_020beb50();
extern u8 data_021046b8[];
extern u8 data_020fda08[];
extern Mtx22 data_021f4ff8;

static inline void SetOffset(volatile u32 *reg, s32 x, s32 y) {
    *reg = (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

void func_02080c28(Obj *self, s32 index) {
    if (self->slots[0][index].active != 0) {
        Mtx22 mtx;
        s16 x;
        s16 y;

        func_02080f88(self, 0, index);
        func_020bbd1c(&mtx);
        x = (s32) func_02098e2c(&self->slots[1][index].x);
        y = (s32) func_02098e2c(&self->slots[1][index].y);
        if (func_02097350(data_021046b8) != 0 && func_020078f0(data_020fda08) == 0) {
            x   = 1 - x;
            y   = 1 - y;
            mtx = data_021f4ff8;
        }
        switch (self->slots[0][index].kind) {
            case 0:
                SetOffset((volatile u32 *) 0x4000010, (s32) func_02098e2c(&self->slots[0][index].x),
                          (s32) func_02098e2c(&self->slots[0][index].y));
                break;
            case 1:
                SetOffset((volatile u32 *) 0x4000014, (s32) func_02098e2c(&self->slots[0][index].x),
                          (s32) func_02098e2c(&self->slots[0][index].y));
                break;
            case 2:
                func_020beb50((volatile u32 *) 0x4000020, &mtx, 0, 0, x, y);
                break;
            case 3:
                func_020beb50((volatile u32 *) 0x4000030, &mtx, 0, 0, x, y);
                break;
        }
    }

    if (self->slots[1][index].active != 0) {
        Mtx22 mtx;
        s16 x;
        s16 y;
        s32 centerX;
        s32 centerY;

        func_02080f88(self, 1, index);
        func_020bbd1c(&mtx);
        centerX = 0;
        centerY = 0;
        x       = (s32) func_02098e2c(&self->slots[1][index].x);
        y       = (s32) func_02098e2c(&self->slots[1][index].y);
        if (func_02097350(data_021046b8) != 0 && func_020078f0(data_020fda08) == 0) {
            mtx     = data_021f4ff8;
            x       = 1 - x;
            y       = 1 - y;
            centerX = 0x80;
            centerY = 0x60;
        }
        switch (self->slots[1][index].kind) {
            case 0:
                SetOffset((volatile u32 *) 0x4001010, (s32) func_02098e2c(&self->slots[1][index].x),
                          (s32) func_02098e2c(&self->slots[1][index].y));
                break;
            case 1:
                SetOffset((volatile u32 *) 0x4001014, (s32) func_02098e2c(&self->slots[1][index].x),
                          (s32) func_02098e2c(&self->slots[1][index].y));
                break;
            case 2:
                func_020beb50((volatile u32 *) 0x4001020, &mtx, centerX, centerY, x, y);
                break;
            case 3:
                func_020beb50((volatile u32 *) 0x4001030, &mtx, centerX, centerY, x, y);
                break;
        }
    }
}
