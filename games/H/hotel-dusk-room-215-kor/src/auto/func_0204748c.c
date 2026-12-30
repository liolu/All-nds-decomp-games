#include "m2c.h"

typedef struct {
    u8 unk_000[0x202];
    s16 next;
    s16 step;
    u8 unk_206[4];
    s16 timer;
    s16 kind;
    u8 unk_20E[0x8C];
    u8 flag;
} Obj;
typedef struct {
    u8 unk_000[0x7A];
    s16 x;
    s16 y;
} View;

void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_0204ba24();
s32 func_0205ab04();
s32 func_0205ac20();
void func_0205b3e4();
void func_02051c10();
void func_020b4f6c();
void func_020b4e8c();
s32 func_02099230();
void func_020b5020();
void func_020b5050();
void func_020b5088();
extern s32 data_020fe218[];
extern s32 data_020fe3f8[];
extern s32 data_020ffcc0[];
extern View data_020ffdc0;
extern s32 data_0210c074[];
extern s32 data_021105f8[];

s32 func_0204748c(Obj *self) {
    s32 result = 0;

    switch (self->step) {
        case 0:
            self->step++;
            self->timer = 125;
            *(volatile u32 *) 0x04000000 &= ~0xE000;
            result     = 1;
            self->flag = 0;
            break;
        case 1:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            func_02082010(data_0210c074, 1, 0x31, 3, 0.0f, 1, 0);
            func_0204ba24(self);
            func_0205ac20(data_020fe3f8);
            func_0205ab04(data_020fe3f8);
            func_0205b3e4(data_020fe3f8, 0, 0);
            func_0205b3e4(data_020fe3f8, 1, 0);
            func_02051c10(data_020ffcc0, 0, 1);
            self->next = 4;
            func_020b4f6c(data_020fe218);
            func_020b4e8c(data_020fe218, 0, 1, 0);
            ((u8 *) data_020fe218)[0x1d8] = 0;
            if (func_02099230(data_021105f8, 0) != 0) {
                func_020b5020(data_020fe218, 3);
                func_020b5020(data_020fe218, 4);
            } else {
                func_020b5050(data_020fe218, 3);
                func_020b5050(data_020fe218, 4);
            }
            if (self->kind == 3 || self->kind == 0) {
                func_020b5020(data_020fe218, 7);
                func_020b5020(data_020fe218, 9);
            }
            func_020b5088(data_020fe218);
            self->step = 0;
            break;
        case 2:
            break;
    }
    return result;
}
