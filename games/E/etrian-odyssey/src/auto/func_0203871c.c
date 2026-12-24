#include "m2c.h"

void *func_02036bdc();                              /* extern */
M2C_UNK func_02062054(M2C_UNK, M2C_UNK);            /* extern */

s32 func_0203871c(s32 arg0, u32 arg1) {
    s32 var_r0;
    void *temp_r0;

    if (arg1 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    func_02062054(0x1D, 1);
    temp_r0 = func_02036bdc();
    if (arg1 > 0x46U) {
        return M2C_FIELD(temp_r0, s32 *, 0x114) + 1;
    }
    return M2C_FIELD((temp_r0 + (arg1 * 4)), s32 *, -4);
}
