#include "m2c.h"

extern M2C_UNK data_021c1518;

s32 func_0206b47c(void) {
    s32 var_r0;

    var_r0 = 5;
    if (((u32) (M2C_FIELD(&data_021c1518, s32 *, 0x1C) << 0x19) >> 0x1F) != 0) {
        var_r0 = 6;
    }
    return var_r0;
}
