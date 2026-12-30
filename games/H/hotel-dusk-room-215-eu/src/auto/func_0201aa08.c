#include "m2c.h"

typedef struct {
    s8 unk_00[0xA];
    s16 state;
} Obj;

void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
extern u8 data_0210f110[];

s32 func_0201aa08(Obj *self) {
    s32 ret = 1;

    switch (self->state) {
        case 0:
            ret = 0;
            break;
        case 1:
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 10, 0);
            func_02082b04(data_0210f110, 1, 0x3F, 3, -16.0f, 10, 0);
            self->state = 3;
            break;
        case 2:
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
            func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 10, 0);
            self->state = 3;
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                self->state = 0;
            }
            break;
        case 4:
            break;
    }
    return ret;
}
