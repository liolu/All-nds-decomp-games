/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c2d0c(u32 arg0) {
    s32 var_r3;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r2;

    var_r0 = arg0;
    var_r3 = 0;
    var_r2 = 0x10;
    if (var_r0 != 0) {
        do {
            temp_r1 = var_r0 >> var_r2;
            if (temp_r1 != 0) {
                var_r3 += var_r2;
                var_r0 = temp_r1;
            }
            var_r2 = var_r2 >> 1;
            var_r0 = var_r0 >> 1;
            var_r3 += 1;
        } while (var_r0 != 0);
    }
    return var_r3;
}
