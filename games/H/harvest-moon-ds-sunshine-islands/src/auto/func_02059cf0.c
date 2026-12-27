#include "m2c.h"

M2C_UNK func_0203357c();       /* extern */
s32 func_0203366c();                    /* extern */
M2C_UNK func_02033da8(); /* extern */
s32 func_02034514();                        /* extern */
extern s32 data_020f57c0;

void func_02059cf0(void) {
    s32 temp_r6;
    s32 var_r5;

    temp_r6 = data_020f57c0;
    if (func_0203366c(temp_r6, 0x18C) == 1) {
        return;
    }
    var_r5 = 0x28;
loop_3:
    if ((var_r5 != 0x167) && (var_r5 != 0x18C)) {
        if (func_02034514(temp_r6, var_r5) <= 0) {
            return;
        }
        goto block_9;
    }
block_9:
    var_r5 += 1;
    if (var_r5 >= 0x198) {
        func_0203357c(temp_r6, 0x18C, 1);
        func_02033da8(temp_r6, 0x3DC, 0, 0);
        return;
    }
    goto loop_3;
}
