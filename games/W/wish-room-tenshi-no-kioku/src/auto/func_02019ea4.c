#include "m2c.h"

typedef struct {
    s8 unk_00[0xA];
    s16 state;
} Obj;

void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
extern u8 data_0210bc88[];

s32 func_02019ea4(Obj *self) {
    s32 ret = 1;

    switch (self->state) {
        case 0:
            ret = 0;
            break;
        case 1:
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 10, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 3, -16.0f, 10, 0);
            self->state = 3;
            break;
        case 2:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 3;
            break;
        case 3:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                self->state = 0;
            }
            break;
        case 4:
            break;
    }
    return ret;
}
