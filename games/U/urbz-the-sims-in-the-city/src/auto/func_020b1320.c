/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b1320(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (arg0 < 0x20) {
        if (arg1 < 0x20) {
            return 7;
        }
        if (arg1 >= 0xA0) {
            var_r0_2 = 5;
        } else {
            var_r0_2 = 6;
        }
        return var_r0_2;
    }
    if (arg0 >= 0xE0) {
        if (arg1 < 0x20) {
            return 1;
        }
        if (arg1 >= 0xA0) {
            var_r0 = 3;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    if (arg1 < 0x20) {
        return 0;
    }
    if (arg1 >= 0xA0) {
        return 4;
    }
    return 8;
}
