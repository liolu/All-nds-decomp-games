#include "m2c.h"

M2C_UNK func_0203f6dc();                         /* extern */

void func_0203fab0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r4 = 0;
    var_r6 = 0;
    do {
        if ((var_r4 == 0) && (arg1 == 0)) {

        } else if ((var_r4 == 1) && (arg2 == 0)) {

        } else {
            var_r5 = 0;
            var_r7 = arg0;
            do {
                func_0203f6dc(var_r7 + var_r6);
                var_r5 += 1;
                var_r7 += 0x88;
            } while (var_r5 < 2);
        }
        var_r4 += 1;
        var_r6 += 0x44;
    } while (var_r4 < 2);
}
