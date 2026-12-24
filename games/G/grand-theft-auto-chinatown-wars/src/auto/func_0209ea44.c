/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e6f0();                                /* extern */
s32 func_0209e704();          /* extern */

s32 func_0209ea44(void *arg0, void *arg1) {
    s32 var_r0;
    void *var_r1;
    void *var_r2;

    if ((func_0209e6f0() == 0) || (M2C_FIELD(arg0, s32 *, 8) != M2C_FIELD(arg1, s32 *, 8)) ||
        (M2C_FIELD(arg0, s16 *, 0x18) != M2C_FIELD(arg1, s16 *, 0x18)) ||
        (M2C_FIELD(arg0, s32 *, 0x1C) != M2C_FIELD(arg1, s32 *, 0x1C)) ||
        (M2C_FIELD(arg0, u8 *, 0x20) != M2C_FIELD(arg1, u8 *, 0x20)) ||
        (M2C_FIELD(arg0, u8 *, 0x21) != M2C_FIELD(arg1, u8 *, 0x21)) || (func_0209e704(arg0, arg0 + 0xC, arg1 + 0xC) == 0)) {
        return 0;
    }
    var_r0 = 0;
    var_r1 = arg1;
    var_r2 = arg0;
loop_9:
    if (M2C_FIELD(var_r2, s32 *, 0x24) != M2C_FIELD(var_r1, s32 *, 0x24)) {
        return 0;
    }
    if (M2C_FIELD((arg0 + var_r0), u8 *, 0x30) != M2C_FIELD((arg1 + var_r0), u8 *, 0x30)) {
        return 0;
    }
    var_r0 += 1;
    var_r1 += 4;
    var_r2 += 4;
    if (var_r0 >= 3) {
        return 1;
    }
    goto loop_9;
}
