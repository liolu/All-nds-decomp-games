#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224194();                          /* extern */
s32 func_ov010_022282f8();                          /* extern */

s32 func_0208471c(void) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            if ((func_ov009_02224194() == 8) || (func_ov009_02224194() == 9)) {
                return 1;
            }
            return 0;
        case 2:
            if (func_ov010_022282f8() != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        default:
            return 0;
    }
}
