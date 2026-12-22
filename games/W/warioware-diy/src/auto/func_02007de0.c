/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02007994();                /* extern */
M2C_UNK func_020079ec();                    /* extern */

void func_02007de0(s32 arg0) {
    s32 temp_r7;
    s32 var_r8;

    var_r8 = 0;
    do {
        temp_r7 = var_r8 * 0xC;
        func_02007994(arg0 + temp_r7, 0x100);
        func_020079ec(arg0 + temp_r7, 0);
        var_r8 += 1;
    } while (var_r8 < 7);
}
