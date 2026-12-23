/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
s16 func_0207ca70();                        /* extern */
extern s32 data_020ba4ec;

void func_020310c0(void *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    s16 temp_r0;
    s16 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    M2C_FIELD(arg0, s16 *, 0x62) = arg2;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg5;
    M2C_FIELD(arg0, s16 *, 0x66) = arg3;
    temp_r0                      = M2C_FIELD(arg0, s16 *, 0x66);
    if (temp_r0 != 0) {
        func_02075f4c(temp_r0, 0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x64) = func_0207ca70(arg4, data_020ba4ec);
    temp_r0_2                    = M2C_FIELD(arg0, s16 *, 0x64);
    if (temp_r0_2 != 0) {
        func_02075f4c(temp_r0_2, 0, 0, 0);
    }
}
