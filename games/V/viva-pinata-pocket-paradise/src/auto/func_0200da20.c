/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbff8();                        /* extern */
extern M2C_UNK data_020bb4e4;

void func_0200da20(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    M2C_FIELD(&data_020bb4e4, s32 *, 4)    = arg0;
    M2C_FIELD(&data_020bb4e4, s32 *, 0x14) = arg1;
    temp_r0                                = func_01ffbff8(arg1, 0xE10);
    M2C_FIELD(&data_020bb4e4, s32 *, 0x18) = temp_r0;
    temp_r4                                = arg1 - (0xE10 * temp_r0);
    temp_r0_2                              = func_01ffbff8(temp_r4, 0x3C);
    M2C_FIELD(&data_020bb4e4, s32 *, 0xC)  = temp_r0_2;
    M2C_FIELD(&data_020bb4e4, s32 *, 0x10) = (s32) (temp_r4 - (0x3C * temp_r0_2));
}
