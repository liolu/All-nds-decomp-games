#include "m2c.h"

s32 func_ov008_021e8e78(); /* extern */
s32 func_ov008_021e9a88();     /* extern */
s32 func_ov008_021eb934();                          /* extern */

s32 func_ov008_021ead78(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_ov008_021eb934();
    if ((M2C_FIELD(arg0, s32 *, 0x2C) != 0) && (func_ov008_021e8e78(arg0, temp_r4, arg1, arg2, 1, 0, 0, arg3) == 0)) {
        return 0;
    }
    if (temp_r4 == 0) {
        return 1;
    }
    if (func_ov008_021e9a88(temp_r4, 6, 1) != 0) {
        return 1;
    }
    return 0;
}
