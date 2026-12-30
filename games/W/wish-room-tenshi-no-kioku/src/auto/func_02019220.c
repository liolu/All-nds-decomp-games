#include "m2c.h"

typedef struct {
    s32 unk_000;
    s16 state;
    s8 unk_006[0x15E];
    s32 unk_164;
    s8 unk_168[0x1D4];
    u8 unk_33C;
} Obj;

void func_02006510();
void func_0200792c();
void func_020196ec();
void func_02081740(void *, u8, s32, s32, f32, s32, s32);
s32 func_020819a0();
s32 func_020830e0(void *, u8);
void func_0208394c(void *, s32, s16, s32, s32);
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];

s32 func_02019220(Obj *self) {
    s32 ret = 0;
    s32 i;

    switch (self->state) {
        case 0:
            func_0200792c(data_020fdf08);
            func_02006510(data_020fdf08, 0);
            for (i = 0; i < 4; i++) {
                func_0208394c(data_020fea78, 6, i, -1, -1);
            }
            self->state = 1;
            break;
        case 1:
            self->state = 2;
            break;
        case 2:
            self->unk_33C = 1;
            for (i = 0; i < 2; i++) {
                func_02081740(data_0210bc88, i, 0x3F, 3, func_020830e0(data_0210bc88, i), 10, 0);
            }
            self->state = 3;
            break;
        case 3: {
            s32 a = func_020819a0(data_0210bc88, 0);
            s32 b = func_020819a0(data_0210bc88, 1);
            if (a != 0 && b != 0) {
                self->state = 4;
            }
            break;
        }
        case 4:
            func_020196ec(self);
            break;
        case 5:
            ret = 2;
            break;
        case 6:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x20, 0);
            self->state = 7;
            break;
        case 7:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 1, 0);
                if (self->unk_164 == 0x78) {
                    self->state = 5;
                    ret         = 1;
                } else {
                    ret = 2;
                }
            }
            break;
    }
    return ret;
}
