#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224508();                   /* extern */
s32 func_ov010_022282b4();                   /* extern */

s32 func_0208477c(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02224508(1);
        case 2:
            return func_ov010_022282b4(6);
        default:
            return 0;
    }
}
