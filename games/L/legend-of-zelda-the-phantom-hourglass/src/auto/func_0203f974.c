#include "m2c.h"

M2C_UNK func_0203f6b0();                         /* extern */

void func_0203f974(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r5 = 0;
    var_r8 = arg0;
    do {
        var_r6 = 0;
        var_r7 = var_r8;
    loop_2:
        func_0203f6b0(var_r7);
        var_r6 += 1;
        var_r7 += 0x44;
        if (var_r6 < 2) {
            goto loop_2;
        }
        var_r5 += 1;
        var_r8 += 0x88;
    } while (var_r5 < 2);
}
