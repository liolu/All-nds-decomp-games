#include "m2c.h"

s64 func_02057fa0();
void func_02057f78();
void func_02057f50();
void func_02057fc0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s64 temp_ret;
    s32 var_r0;

    temp_ret = func_02057fa0(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((s32) temp_ret != 0) {
        var_r0 = temp_r0 & ~4;
    } else {
        var_r0 = temp_r0 | 4;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    if (arg1 == 1) {
        func_02057f78(arg0, (s32) (temp_ret >> 32));
        return;
    }
    func_02057f50(arg0);
}
