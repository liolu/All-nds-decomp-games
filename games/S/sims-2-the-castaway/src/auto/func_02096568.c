#include "m2c.h"

void *func_020965bc();                              /* extern */
s32 *func_020965fc(M2C_UNK, M2C_UNK, M2C_UNK);      /* extern */

s32 func_02096568(M2C_UNK arg0, M2C_UNK arg1) {
    s32 *temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020965bc();
    temp_r0 = func_020965fc(arg0, arg1, 3);
    if (temp_r0 == NULL) {
        return 0;
    }
    var_r0 = 1;
    if (!(*temp_r0 & (1 << (((u32) (M2C_FIELD(temp_r4, s32 *, 4) << 8) >> 8) & 0x1F)))) {
        var_r0 = 0;
    }
    return var_r0;
}
