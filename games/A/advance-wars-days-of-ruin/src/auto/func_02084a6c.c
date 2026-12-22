#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02225494();                          /* extern */
s32 func_ov010_02229a64();                          /* extern */

s32 func_02084a6c(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02225494();
        case 2:
            return func_ov010_02229a64();
        default:
            return 0;
    }
}
