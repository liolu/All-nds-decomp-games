#include "m2c.h"

void *func_020322c8();                      /* extern */
s32 func_02081318();                                /* extern */
extern s32 data_020f57c0;

void func_020811d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s8 arg5) {
    void *temp_r0;

    temp_r0                       = func_020322c8(data_020f57c0, func_02081318());
    M2C_FIELD(temp_r0, s32 *, 0)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 4)  = arg3;
    M2C_FIELD(temp_r0, s32 *, 8)  = arg4;
    M2C_FIELD(temp_r0, s8 *, 0xC) = arg5;
}
