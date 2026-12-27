#include "m2c.h"

s32 func_ov002_02174910();                          /* extern */
s32 func_ov002_02174948();                   /* extern */

s32 func_ov002_02174824(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_02174910();
    if (temp_r4 != func_ov002_02174948(arg0)) {
        return 1;
    }
    return 0;
}
