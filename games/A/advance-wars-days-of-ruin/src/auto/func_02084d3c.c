#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_022240c0();          /* extern */
s32 func_ov010_02229b5c();          /* extern */

s32 func_02084d3c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_022240c0(arg0, arg1);
        case 2:
            return func_ov010_02229b5c(arg0, arg1);
        default:
            return 0;
    }
}
