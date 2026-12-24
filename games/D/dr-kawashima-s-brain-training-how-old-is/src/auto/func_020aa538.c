/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020aa360();
s32 func_020aa538(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 temp_r0;
    s32 var_r7;
    s32 var_r6;
    s32 var_r5;
    s32 var_r1;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;

    var_r6                               = 1;
    M2C_FIELD((arg3 + arg0), s8 *, 0x70) = 1;
    var_r7                               = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x18) > 0) {
        var_r5 = arg3 + 0x30;
        sp4    = var_r5 + (arg0 * 8);
        sp8    = arg3 + (arg0 * 8);
        sp10   = 0;
        spC    = 1;
        do {
            temp_r0 = M2C_FIELD((arg3 + var_r7), s8 *, 0x70);
            if ((temp_r0 == 0) && (arg0 < arg2) && (var_r7 < arg2)) {
                var_r6 += func_020aa538(var_r7, arg1, arg2, arg3);
            } else if (temp_r0 == 0) {
                if (arg0 < var_r7) {
                    var_r1 = spC;
                } else {
                    var_r1 = sp10;
                }
                if (func_020aa360(sp8, sp4, (arg3 + var_r7 * 8), (var_r5 + var_r7 * 8), var_r1) != 0) {
                    var_r6 += func_020aa538(var_r7, arg1, arg2, arg3);
                }
            }
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(arg1, u8 *, 0x18));
    }
    return var_r6;
}
