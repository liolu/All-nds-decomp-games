#include "m2c.h"

typedef struct {
    u8 pad_000[0x305];
    u8 state;
    u8 pad_306[2];
    u8 subStep;
    u8 step;
    u8 pad_30A[0x14];
    u8 language;
} Obj;

s32 func_0206cd34();
s32 func_0206cd68();
s32 func_0206d708();
s32 func_0206cf70();
void func_0206e114();
void func_0207d224();
s32 func_02097358();
void func_02097140();
s32 func_020830e0();
s32 func_020819a0();
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_0200a798();
void func_0208dd4c();
void func_02009f14();
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_020ff148[];
extern void *data_020f97ac[];
extern u8 data_021077c0[];
extern u8 data_020fe160[];

s32 func_0207cca8(Obj *self, s32 arg1, s32 arg2) {
    switch (self->step) {
        case 0:
            if (func_0206cd34(self, 4, 1, 2, -1) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_0206cd68(self) != 0) {
                s32 right;

                func_0207d224(self);
                right = func_02097358(data_02104738);
                if ((right != 0 && self->language == 0) || (right == 0 && self->language != 0)) {
                    self->step = 3;
                } else {
                    self->step++;
                }
            }
            break;
        case 2:
            if (func_0206d708(self, arg1, arg2) != 0) {
                self->step = 0;
                return 1;
            }
            break;
        case 3:
            switch (self->subStep) {
                case 0: {
                    s32 level = func_020830e0(data_0210bc88, 0);

                    func_02081740(data_0210bc88, 0, 0x3F, 2, level, 0x10, 0);
                    func_02081740(data_0210bc88, 1, 0x3F, 2, level, 0x10, 0);
                    self->subStep++;
                    break;
                }
                case 1:
                    if (func_020819a0(data_0210bc88, 1) != 0) {
                        if (self->language == 0) {
                            func_02097140(data_02104738, 3);
                        } else {
                            func_02097140(data_02104738, 2);
                        }
                        func_0200a798(data_020ff148);
                        func_0206e114(self);
                        self->subStep++;
                    }
                    break;
                case 2:
                    if (func_0206cf70(self, 1, 2, data_020f97ac[4]) != 0) {
                        s32 level;

                        func_0208dd4c(data_021077c0, 0x10, 1);
                        level = func_020830e0(data_0210bc88, 0);
                        func_02081740(data_0210bc88, 0, 0x3F, 3, level, 0x10, 0);
                        func_02081740(data_0210bc88, 1, 0x3F, 3, level, 0x10, 0);
                        self->subStep++;
                    }
                    break;
                case 3:
                    if (func_020819a0(data_0210bc88, 1) != 0) {
                        self->state   = 0x15;
                        self->step    = 0;
                        self->subStep = 0;
                        func_02009f14(data_020fe160, 4);
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}
