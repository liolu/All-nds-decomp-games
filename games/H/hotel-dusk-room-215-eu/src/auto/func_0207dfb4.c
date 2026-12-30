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

s32 func_0206dad0();
s32 func_0206db04();
s32 func_0206e4a4();
s32 func_0206dd0c();
void func_0206eeb0();
void func_0207e530();
s32 func_02098d00();
void func_02098ae8();
s32 func_020844a4();
s32 func_02082d64();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_0200a844();
void func_0208f5c4();
void func_02009fc0();
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02102128[];
extern void *data_020fb8f8[];
extern u8 data_0210ac48[];
extern u8 data_02101140[];

s32 func_0207dfb4(Obj *self, s32 arg1, s32 arg2) {
    switch (self->step) {
        case 0:
            if (func_0206dad0(self, 4, 1, 2, -1) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_0206db04(self) != 0) {
                s32 right;

                func_0207e530(self);
                right = func_02098d00(data_02107b98);
                if ((right != 0 && self->language == 0) || (right == 0 && self->language != 0)) {
                    self->step = 3;
                } else {
                    self->step++;
                }
            }
            break;
        case 2:
            if (func_0206e4a4(self, arg1, arg2) != 0) {
                self->step = 0;
                return 1;
            }
            break;
        case 3:
            switch (self->subStep) {
                case 0: {
                    s32 level = func_020844a4(data_0210f110, 0);

                    func_02082b04(data_0210f110, 0, 0x3F, 2, level, 0x10, 0);
                    func_02082b04(data_0210f110, 1, 0x3F, 2, level, 0x10, 0);
                    self->subStep++;
                    break;
                }
                case 1:
                    if (func_02082d64(data_0210f110, 1) != 0) {
                        if (self->language == 0) {
                            func_02098ae8(data_02107b98, 3);
                        } else {
                            func_02098ae8(data_02107b98, 2);
                        }
                        func_0200a844(data_02102128);
                        func_0206eeb0(self);
                        self->subStep++;
                    }
                    break;
                case 2:
                    if (func_0206dd0c(self, 1, 2, data_020fb8f8[4]) != 0) {
                        s32 level;

                        func_0208f5c4(data_0210ac48, 0x10, 1);
                        level = func_020844a4(data_0210f110, 0);
                        func_02082b04(data_0210f110, 0, 0x3F, 3, level, 0x10, 0);
                        func_02082b04(data_0210f110, 1, 0x3F, 3, level, 0x10, 0);
                        self->subStep++;
                    }
                    break;
                case 3:
                    if (func_02082d64(data_0210f110, 1) != 0) {
                        self->state   = 0x15;
                        self->step    = 0;
                        self->subStep = 0;
                        func_02009fc0(data_02101140, 4);
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}
