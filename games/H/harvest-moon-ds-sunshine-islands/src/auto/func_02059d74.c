#include "m2c.h"

M2C_UNK func_0203357c();           /* extern */
s32 func_0203366c();                        /* extern */
M2C_UNK func_02033da8();  /* extern */
s32 func_02033f14();                        /* extern */
extern s32 data_020f57c0;

void func_02059d74(void) {
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = data_020f57c0;
    if (func_0203366c(temp_r5, 0x18D) == 1) {
        return;
    }
    var_r4 = 0;
loop_3:
    if (func_02033f14(temp_r5, var_r4) <= 0) {
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 0x8F) {
        func_0203357c(temp_r5, 0x18D, 1);
        func_02033da8(temp_r5, 0x3DD, 0, 0);
        return;
    }
    goto loop_3;
}
