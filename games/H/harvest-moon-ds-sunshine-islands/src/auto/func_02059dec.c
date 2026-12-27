#include "m2c.h"

M2C_UNK func_0203357c();           /* extern */
s32 func_0203366c();                        /* extern */
M2C_UNK func_02033da8();  /* extern */
s32 func_02034338();                        /* extern */
extern s32 data_020f57c0;

void func_02059dec(void) {
    s32 temp_r7;
    s32 var_r6;

    temp_r7 = data_020f57c0;
    if (func_0203366c(temp_r7, 0x18E) == 1) {
        return;
    }
    var_r6 = 0x15C;
loop_3:
    if ((var_r6 != 0x167) && (func_02034338(temp_r7, var_r6) <= 0)) {
        return;
    }
    var_r6 += 1;
    if (var_r6 >= 0x171) {
        if (func_02034338(temp_r7, 0x17C) <= 0) {
            return;
        }
        func_0203357c(temp_r7, 0x18E, 1);
        func_02033da8(temp_r7, 0x3DE, 0, 0);
        return;
    }
    goto loop_3;
}
