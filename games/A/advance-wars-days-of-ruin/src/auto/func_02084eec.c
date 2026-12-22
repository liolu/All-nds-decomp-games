#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_022257ac();                   /* extern */
s32 func_ov010_02229eb4();                   /* extern */

s32 func_02084eec(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_022257ac(arg0);
        case 2:
            return func_ov010_02229eb4(arg0);
        default:
            return 0;
    }
}
