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

s32 func_0206d750();
s32 func_0206d784();
s32 func_0206e124();
s32 func_0206d98c();
void func_0206eb30();
void func_0207df0c();
s32 func_02098c64();
void func_02098a4c();
s32 func_020839b0();
s32 func_02082270();
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_0200a718();
void func_0208f618();
void func_02009f04();
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_020ff08c[];
extern void *data_020f8f08[];
extern u8 data_02107bac[];
extern u8 data_020fe0a0[];

s32 func_0207d990(Obj *self, s32 arg1, s32 arg2) {
    switch (self->step) {
        case 0:
            if (func_0206d750(self, 4, 1, 2, -1) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_0206d784(self) != 0) {
                s32 right;

                func_0207df0c(self);
                right = func_02098c64(data_02104afc);
                if ((right != 0 && self->language == 0) || (right == 0 && self->language != 0)) {
                    self->step = 3;
                } else {
                    self->step++;
                }
            }
            break;
        case 2:
            if (func_0206e124(self, arg1, arg2) != 0) {
                self->step = 0;
                return 1;
            }
            break;
        case 3:
            switch (self->subStep) {
                case 0: {
                    s32 level = func_020839b0(data_0210c074, 0);

                    func_02082010(data_0210c074, 0, 0x3F, 2, level, 0x10, 0);
                    func_02082010(data_0210c074, 1, 0x3F, 2, level, 0x10, 0);
                    self->subStep++;
                    break;
                }
                case 1:
                    if (func_02082270(data_0210c074, 1) != 0) {
                        if (self->language == 0) {
                            func_02098a4c(data_02104afc, 3);
                        } else {
                            func_02098a4c(data_02104afc, 2);
                        }
                        func_0200a718(data_020ff08c);
                        func_0206eb30(self);
                        self->subStep++;
                    }
                    break;
                case 2:
                    if (func_0206d98c(self, 1, 2, data_020f8f08[4]) != 0) {
                        s32 level;

                        func_0208f618(data_02107bac, 0x10, 1);
                        level = func_020839b0(data_0210c074, 0);
                        func_02082010(data_0210c074, 0, 0x3F, 3, level, 0x10, 0);
                        func_02082010(data_0210c074, 1, 0x3F, 3, level, 0x10, 0);
                        self->subStep++;
                    }
                    break;
                case 3:
                    if (func_02082270(data_0210c074, 1) != 0) {
                        self->state   = 0x15;
                        self->step    = 0;
                        self->subStep = 0;
                        func_02009f04(data_020fe0a0, 4);
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}
