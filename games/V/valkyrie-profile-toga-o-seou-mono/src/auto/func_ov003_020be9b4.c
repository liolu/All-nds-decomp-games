#include "m2c.h"

s32 func_02068470();                    /* extern */
s8 func_0207b4a8();                    /* extern */
extern s32 data_020be12c;

void func_ov003_020be9b4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                                     = func_02068470(arg2, 1);
    M2C_FIELD((arg0 + arg1), s8 *, 0x128)       = func_0207b4a8(data_020be12c + 0x18, temp_r4, func_02068470(arg2, 2));
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x68) = arg2;
}
