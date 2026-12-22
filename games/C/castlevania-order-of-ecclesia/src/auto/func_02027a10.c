#include "m2c.h"

extern s32 data_020d88a8;
extern M2C_UNK data_02100b34;

s32 func_02027a10(void) {
    s32 var_r0;
    s32 var_r0_2;

    if (data_020d88a8 == 0) {
        if (M2C_FIELD(&data_02100b34, s32 *, 0) != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if (data_020d88a8 == 1) {
        if ((M2C_FIELD(&data_02100b34, s32 *, 0) != 0) && (M2C_FIELD(&data_02100b34, s32 *, 4) != 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
