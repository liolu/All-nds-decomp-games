/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02011554(u32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    switch (arg0) {
        default:
        /* fallthrough */
        case 0:
            if (arg1 != 0) {
                var_r0 = 4;
            } else {
                var_r0 = 1;
            }
            return var_r0;
        case 1:
            if (arg1 != 0) {
                var_r0_2 = 5;
            } else {
                var_r0_2 = 2;
            }
            return var_r0_2;
        case 2:
            if (arg1 != 0) {
                var_r0_3 = 6;
            } else {
                var_r0_3 = 3;
            }
            return var_r0_3;
        case 3:
            return 7;
    }
}
