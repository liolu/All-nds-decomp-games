#include "m2c.h"

typedef struct {
    s8 unk_00[0xA];
    s16 state;
} Obj;

void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
extern u8 data_0210c074[];

s32 func_0201a390(Obj *self) {
    s32 ret = 1;

    switch (self->state) {
        case 0:
            ret = 0;
            break;
        case 1:
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 10, 0);
            func_02082010(data_0210c074, 1, 0x3F, 3, -16.0f, 10, 0);
            self->state = 3;
            break;
        case 2:
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
            func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 3;
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                self->state = 0;
            }
            break;
        case 4:
            break;
    }
    return ret;
}
