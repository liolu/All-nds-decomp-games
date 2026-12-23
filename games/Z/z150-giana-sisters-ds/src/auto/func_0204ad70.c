/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02043a64();                         /* extern */
M2C_UNK func_0204458c();     /* extern */
M2C_UNK func_0204b09c();                 /* extern */

void func_0204ad70(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp4;
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x68) = 1;
    sp4                          = arg3;
    temp_r0                      = func_02043a64(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, u8 *, 4));
    func_0204458c(temp_r0, arg2, sp4, arg4, arg5);
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_r0;
    func_0204b09c(arg0, arg1);
}
