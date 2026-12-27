#include "m2c.h"

typedef struct {
    s8 unk_00[0xA];
    s16 state;
} Obj;

void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
extern u8 data_0210bc08[];

s32 func_02019d94(Obj *self) {
    s32 ret = 1;

    switch (self->state) {
        case 0:
            ret = 0;
            break;
        case 1:
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 10, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 3, -16.0f, 10, 0);
            self->state = 3;
            break;
        case 2:
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 3;
            break;
        case 3:
            if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                self->state = 0;
            }
            break;
        case 4:
            break;
    }
    return ret;
}
