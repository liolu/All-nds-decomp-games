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

s32 func_0206c8b8();
s32 func_0206c8ec();
s32 func_0206d28c();
s32 func_0206caf4();
void func_0206dc98();
void func_0207cdd4();
s32 func_02097350();
void func_02097138();
s32 func_02082c90();
s32 func_02081550();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_0200a77c();
void func_0208dc80();
void func_02009f2c();
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_020fec48[];
extern void *data_020f8fb8[];
extern u8 data_02107740[];
extern u8 data_020fdc60[];

s32 func_0207c858(Obj *self, s32 arg1, s32 arg2) {
    switch (self->step) {
        case 0:
            if (func_0206c8b8(self, 4, 1, 2, -1) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_0206c8ec(self) != 0) {
                s32 right;

                func_0207cdd4(self);
                right = func_02097350(data_021046b8);
                if ((right != 0 && self->language == 0) || (right == 0 && self->language != 0)) {
                    self->step = 3;
                } else {
                    self->step++;
                }
            }
            break;
        case 2:
            if (func_0206d28c(self, arg1, arg2) != 0) {
                self->step = 0;
                return 1;
            }
            break;
        case 3:
            switch (self->subStep) {
                case 0: {
                    s32 level = func_02082c90(data_0210bc08, 0);

                    func_020812f0(data_0210bc08, 0, 0x3F, 2, level, 0x10, 0);
                    func_020812f0(data_0210bc08, 1, 0x3F, 2, level, 0x10, 0);
                    self->subStep++;
                    break;
                }
                case 1:
                    if (func_02081550(data_0210bc08, 1) != 0) {
                        if (self->language == 0) {
                            func_02097138(data_021046b8, 3);
                        } else {
                            func_02097138(data_021046b8, 2);
                        }
                        func_0200a77c(data_020fec48);
                        func_0206dc98(self);
                        self->subStep++;
                    }
                    break;
                case 2:
                    if (func_0206caf4(self, 1, 2, data_020f8fb8[4]) != 0) {
                        s32 level;

                        func_0208dc80(data_02107740, 0x10, 1);
                        level = func_02082c90(data_0210bc08, 0);
                        func_020812f0(data_0210bc08, 0, 0x3F, 3, level, 0x10, 0);
                        func_020812f0(data_0210bc08, 1, 0x3F, 3, level, 0x10, 0);
                        self->subStep++;
                    }
                    break;
                case 3:
                    if (func_02081550(data_0210bc08, 1) != 0) {
                        self->state   = 0x15;
                        self->step    = 0;
                        self->subStep = 0;
                        func_02009f2c(data_020fdc60, 4);
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}
