/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02006c2c();                             /* extern */

s16 func_02006b4c(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_r1;
    s32 temp_r0;

    var_r1 = 0;
    if (arg2 & 2) {
        if (arg2 == 0xFF) {
            var_r1 = 0x10 - (arg0 & 0xF);
        } else if (!(arg2 & 0xC0)) {
            temp_r0 = func_02006c2c(arg2);
            var_r1  = 0x10 - (arg0 & 0xF);
            if ((s32) (arg1 & 0xF) > 8) {
                if (temp_r0 == 1) {
                    var_r1 = 0;
                }
            } else if (temp_r0 == 2) {
                var_r1 = 0;
            }
        }
    }
    return var_r1;
}
