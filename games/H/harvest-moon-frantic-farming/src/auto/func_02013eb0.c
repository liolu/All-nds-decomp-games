#include "m2c.h"

void func_02013eb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 var_r0;

    temp_ip = (arg1 * 0xE) + (arg0 + 0x1988);
    if (arg3 != 0) {
        var_r0 = 0x80;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(temp_ip, s8 *, 2) = (s8) (arg2 | var_r0);
    M2C_FIELD(temp_ip, u8 *, 0) = (u8) (M2C_FIELD(temp_ip, u8 *, 0) | 0x10);
}
