#include "m2c.h"

s32 func_020c4798();                                /* extern */
s32 func_020c5574();                    /* extern */

s32 func_020c5640(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020c4798();
    if (temp_r0 < 0) {
        return -1;
    }
    return func_020c5574(temp_r0, arg0);
}
