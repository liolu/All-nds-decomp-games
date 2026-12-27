#include "m2c.h"

s32 func_ov002_021bf984();                   /* extern */

s32 func_ov002_021bf9f4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_ov002_021bf984(arg1);
    if (temp_r0 != 3) {
        return M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x18);
    }
    return 0;
}
