#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02225450();                          /* extern */
s32 func_ov010_02229a08();                          /* extern */

s32 func_020848c4(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02225450();
        case 2:
            return func_ov010_02229a08();
        default:
            return 0;
    }
}
