#include "m2c.h"

extern M2C_UNK data_ov004_0215bcfc;

s32 func_ov004_0215978c(void *arg0) {
    s32 var_r2;

    var_r2 = -0xC;
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
            var_r2 = 0;
        } else {
            M2C_FIELD(arg0, u8 *, 0x11) = 1U;
            var_r2                      = *((M2C_UNK *) ((s8 *) &data_ov004_0215bcfc + (M2C_FIELD(arg0, s32 *, 8) * 4)));
        }
    }
    return var_r2;
}
