#include "m2c.h"

s32 func_020846a4();                                /* extern */
s32 func_02084a0c();                                /* extern */
s32 func_020c7ef4();                             /* extern */
s32 func_020cfbb0();                             /* extern */

s32 func_02082f34(s32 arg0) {
    s32 temp_r4;

    if (func_020846a4() == 0) {
        if ((arg0 >= 0xE1) && (arg0 < 0x1A9) && (arg0 >= 0x113)) {
            return 0;
        }
        goto block_7;
    }
    temp_r4 = func_020cfbb0((u16) arg0);
    if (temp_r4 < func_02084a0c()) {
        return 0;
    }
block_7:
    if ((arg0 >= 0xE1) && (arg0 < 0x1A9) && (func_020c7ef4(arg0) == 0)) {
        return 0;
    }
    return 1;
}
