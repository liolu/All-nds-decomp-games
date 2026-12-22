#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224174();                          /* extern */
s32 func_ov010_02229a24();                          /* extern */

s32 func_020848f8(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02224174();
        case 2:
            return func_ov010_02229a24();
        default:
            return 0;
    }
}
