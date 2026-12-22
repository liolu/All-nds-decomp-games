#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224158();                          /* extern */
s32 func_ov010_02228cc8();                          /* extern */

s32 func_020846e8(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02224158();
        case 2:
            return func_ov010_02228cc8();
        default:
            return 0;
    }
}
