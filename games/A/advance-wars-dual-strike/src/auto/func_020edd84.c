/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020edd84(s32 arg0, u32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    switch (arg0) {                                 /* irregular */
        case 0:
            if (arg1 >= 0x7E90U) {
                return 5;
            }
            if (arg1 >= 0x5460U) {
                return 4;
            }
            if (arg1 >= 0x2A30U) {
                var_r0 = 3;
            } else {
                var_r0 = 2;
            }
            return var_r0;
        case 2:
            if (arg1 >= 0x19U) {
                return 5;
            }
            if (arg1 >= 0xFU) {
                return 4;
            }
            if (arg1 >= 5U) {
                var_r0_2 = 3;
            } else {
                var_r0_2 = 2;
            }
            return var_r0_2;
        case 1:
            if (arg1 >= 0xC350U) {
                return 5;
            }
            if (arg1 >= 0x61A8U) {
                return 4;
            }
            if (arg1 >= 0x2710U) {
                var_r0_3 = 3;
            } else {
                var_r0_3 = 2;
            }
            return var_r0_3;
        default:
            if (arg1 >= 0x14U) {
                return 5;
            }
            if (arg1 >= 0xFU) {
                return 4;
            }
            if (arg1 >= 0xAU) {
                return 3;
            }
            return 2;
    }
}
