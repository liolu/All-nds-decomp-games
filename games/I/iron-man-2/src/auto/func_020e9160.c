/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e9160(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if ((u32) M2C_FIELD((arg0 + var_r2), u8 *, 0x44) >= 7U) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 0x16) {
        if (((u32) M2C_FIELD(arg0, u8 *, 0x69) > 0x7FU) || ((u32) M2C_FIELD(arg0, u8 *, 0x68) > 0x7FU)) {
            return 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0) == 0x74060817) {
            return 1;
        }
        return 0;
    }
    goto loop_1;
}
