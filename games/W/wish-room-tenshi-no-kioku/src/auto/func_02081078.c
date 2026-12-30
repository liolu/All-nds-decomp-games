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

void func_020813d8();
void func_020bc008();
f32 func_02098e34();
s32 func_02097358();
s32 func_020078d8();
void func_020bee3c();
extern u8 data_02104738[];
extern u8 data_020fdf08[];
extern Mtx22 data_021f5078;

static inline void SetOffset(volatile u32 *reg, s32 x, s32 y) {
    *reg = (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

void func_02081078(Obj *self, s32 index) {
    if (self->slots[0][index].active != 0) {
        Mtx22 mtx;
        s16 x;
        s16 y;

        func_020813d8(self, 0, index);
        func_020bc008(&mtx);
        x = (s32) func_02098e34(&self->slots[1][index].x);
        y = (s32) func_02098e34(&self->slots[1][index].y);
        if (func_02097358(data_02104738) != 0 && func_020078d8(data_020fdf08) == 0) {
            x   = 1 - x;
            y   = 1 - y;
            mtx = data_021f5078;
        }
        switch (self->slots[0][index].kind) {
            case 0:
                SetOffset((volatile u32 *) 0x4000010, (s32) func_02098e34(&self->slots[0][index].x),
                          (s32) func_02098e34(&self->slots[0][index].y));
                break;
            case 1:
                SetOffset((volatile u32 *) 0x4000014, (s32) func_02098e34(&self->slots[0][index].x),
                          (s32) func_02098e34(&self->slots[0][index].y));
                break;
            case 2:
                func_020bee3c((volatile u32 *) 0x4000020, &mtx, 0, 0, x, y);
                break;
            case 3:
                func_020bee3c((volatile u32 *) 0x4000030, &mtx, 0, 0, x, y);
                break;
        }
    }

    if (self->slots[1][index].active != 0) {
        Mtx22 mtx;
        s16 x;
        s16 y;
        s32 centerX;
        s32 centerY;

        func_020813d8(self, 1, index);
        func_020bc008(&mtx);
        centerX = 0;
        centerY = 0;
        x       = (s32) func_02098e34(&self->slots[1][index].x);
        y       = (s32) func_02098e34(&self->slots[1][index].y);
        if (func_02097358(data_02104738) != 0 && func_020078d8(data_020fdf08) == 0) {
            mtx     = data_021f5078;
            x       = 1 - x;
            y       = 1 - y;
            centerX = 0x80;
            centerY = 0x60;
        }
        switch (self->slots[1][index].kind) {
            case 0:
                SetOffset((volatile u32 *) 0x4001010, (s32) func_02098e34(&self->slots[1][index].x),
                          (s32) func_02098e34(&self->slots[1][index].y));
                break;
            case 1:
                SetOffset((volatile u32 *) 0x4001014, (s32) func_02098e34(&self->slots[1][index].x),
                          (s32) func_02098e34(&self->slots[1][index].y));
                break;
            case 2:
                func_020bee3c((volatile u32 *) 0x4001020, &mtx, centerX, centerY, x, y);
                break;
            case 3:
                func_020bee3c((volatile u32 *) 0x4001030, &mtx, centerX, centerY, x, y);
                break;
        }
    }
}
