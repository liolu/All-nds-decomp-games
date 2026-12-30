#include "m2c.h"

s32 _s32_div_f();
s32 func_020ba30c();
s32 func_020b8f08();
s32 func_020b93bc();
void func_020b934c();
void func_0200a474(void *arg0, s16 arg1, s16 arg2, s32 arg3, s16 arg4) {
    s32 sp0[7];
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0x142) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14C) = _s32_div_f((arg2 << 0x10) - M2C_FIELD(arg0, s32 *, 0x148), arg3);
    M2C_FIELD(arg0, s16 *, 0x144) = arg2;
    M2C_FIELD(arg0, s16 *, 0x146) = (s16) arg3;
    temp_r0                       = func_020ba30c(arg4, arg1);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x140) = (s16) M2C_FIELD(temp_r0, u8 *, 5);
    if (func_020b8f08() == 0) {
        return;
    }
    var_r6 = 0;
loop_5:
    if (func_020b93bc((s32) (arg0 + 0xB0 + (M2C_FIELD(arg0, s16 *, 0x140) * 4)), var_r6, sp0) != 0) {
        func_020b934c((s32) (arg0 + 0xB0 + (M2C_FIELD(arg0, s16 *, 0x140) * 4)), (s32) (u16) (1 << var_r6), arg2);
        return;
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    if (var_r6 >= 0x10) {
        return;
    }
    goto loop_5;
}
