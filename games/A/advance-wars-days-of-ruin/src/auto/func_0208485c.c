#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_022254a4();                          /* extern */
s32 func_ov010_02229bdc();                          /* extern */

s32 func_0208485c(void) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_022254a4();
        case 2:
            return func_ov010_02229bdc();
        default:
            return 0;
    }
}
