#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224194();                          /* extern */
s32 func_ov010_022282b4();                   /* extern */

s32 func_020846a4(void) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (func_ov009_02224194() != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        case 2:
            return func_ov010_022282b4(0);
        default:
            return 0;
    }
}
