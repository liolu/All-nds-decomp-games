#include "m2c.h"

typedef struct {
    u8 unk_000[0x1be];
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

void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_0204b864();
s32 func_0205a748();
void func_0205a62c();
void func_0205af0c();
void func_02051748();
void func_020b3b0c();
void func_020b3a2c();
s32 func_020977d4();
void func_020b3bc0();
void func_020b3bf0();
void func_020b3c28();
extern s32 data_020fe2d4[];
extern s32 data_020fe4b4[];
extern s32 data_020ffd7c[];
extern View data_020ffe7c;
extern s32 data_0210bc88[];
extern s32 data_0211020c[];

s32 func_02046f7c(Obj *self) {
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
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            func_02081740(data_0210bc88, 1, 0x31, 3, 0.0f, 1, 0);
            func_0204b864(self);
            func_0205a748(data_020fe4b4);
            func_0205a62c(data_020fe4b4);
            func_0205af0c(data_020fe4b4, 0, 0);
            func_0205af0c(data_020fe4b4, 1, 0);
            func_02051748(data_020ffd7c, 0, 1);
            self->next = 4;
            func_020b3b0c(data_020fe2d4);
            func_020b3a2c(data_020fe2d4, 0, 1, 0);
            if (func_020977d4(data_0211020c, 0) != 0) {
                func_020b3bc0(data_020fe2d4, 3);
                func_020b3bc0(data_020fe2d4, 4);
            } else {
                func_020b3bf0(data_020fe2d4, 3);
                func_020b3bf0(data_020fe2d4, 4);
            }
            if (self->kind == 3 || self->kind == 0) {
                func_020b3bc0(data_020fe2d4, 7);
                func_020b3bc0(data_020fe2d4, 9);
            }
            func_020b3c28(data_020fe2d4);
            self->step = 0;
            break;
        case 2:
            break;
    }
    return result;
}
