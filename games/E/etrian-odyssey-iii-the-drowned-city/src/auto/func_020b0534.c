/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();         /* extern */
s32 func_020b04e8();                                /* extern */
u8 *func_020b05f4();                             /* extern */

s32 func_020b0534(s32 arg0, s32 arg1, s32 arg2) {
    s8 sp0;
    s32 temp_r0;
    s32 var_r1;
    u8 *temp_r0_2;

    sp0     = 0;
    temp_r0 = func_020b04e8();
    if (temp_r0 != 0) {
        temp_r0_2 = func_020b05f4();
        if (temp_r0_2 != NULL) {
            var_r1 = *temp_r0_2 + arg1;
            if (arg2 == 0) {
                if (var_r1 > 0x63) {
                    var_r1 = 0x63;
                }
                if (var_r1 < 0) {
                    var_r1 = 0;
                }
            } else {
                if (var_r1 > 0x63) {
                    var_r1 = 0;
                }
                if (var_r1 < 0) {
                    var_r1 = 0x63;
                }
            }
            sp0 = (s8) var_r1;
            func_0200616c(&sp0, func_020b05f4(temp_r0), 1);
            return 1;
        }
    }
    return 0;
}
