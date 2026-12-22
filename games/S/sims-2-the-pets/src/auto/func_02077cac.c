/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077cac(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r0_2;

    switch (arg1) {                                 /* irregular */
        case 0:
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
            var_r0  = 1;
            if (temp_r1 == 0) {
                return 1;
            }
            if (temp_r1 != 3) {
                var_r0 = 0;
            }
            return var_r0;
        case 1:
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x40);
            var_r0_2  = 1;
            if (temp_r1_2 == 0) {
                return 1;
            }
            if (temp_r1_2 != 3) {
                var_r0_2 = 0;
            }
            return var_r0_2;
        case 2:
            if ((func_02077cac(arg0, 0) != 0) || (func_02077cac(arg0, 1) != 0)) {
                return 1;
            }
            return 0;
        default:
            return 1;
    }
}
