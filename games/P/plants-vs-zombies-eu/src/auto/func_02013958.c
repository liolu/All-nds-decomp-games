/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02013958(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_r3;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r3 != 0) {
        var_r3 = temp_r3 + 4;
    } else {
        var_r3 = NULL;
    }
    if (var_r3 != NULL) {
        temp_r3_2 = *var_r3;
        if ((temp_r3_2 != 4) && (temp_r3_2 != 6)) {
            goto block_8;
        }
    } else {
    block_8:
        M2C_FIELD(arg0, s16 *, 0x2F2) = (s16) (arg1 - 0xE);
        M2C_FIELD(arg0, s16 *, 0x2F0) = (s16) (arg2 - 0xE);
    }
    return 0;
}
