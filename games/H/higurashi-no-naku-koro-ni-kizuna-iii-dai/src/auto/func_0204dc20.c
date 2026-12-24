#include "m2c.h"

void func_0204a2b0();
s32 func_0204a2d4();
s64 func_0204a1fc();
void func_0204dc20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[5];
    s32 temp_r0;
    s32 temp_r4;
    s64 temp_ret;

    M2C_FIELD(sp0, s32 *, 0)  = arg1;
    M2C_FIELD(sp0, s32 *, 4)  = arg2;
    M2C_FIELD(sp0, s32 *, 8)  = 0;
    M2C_FIELD(sp0, s32 *, 12) = 0;
    M2C_FIELD(sp0, s32 *, 16) = 0x7FFFFFFF;
    func_0204a2b0(arg0 + 0x8C, 0);
    temp_r4  = func_0204a2d4(arg0 + 0x8C, sp0, 0);
    temp_ret = func_0204a1fc(arg0 + 0x8C);
    temp_r0  = temp_ret;
    if (arg3 != 0) {
        *(M2C_UNK *) arg3 = temp_r4;
    }
    if (arg4 != 0) {
        M2C_FIELD(arg4, s32 *, 0) = temp_r0;
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_ret >> 32);
    }
}
