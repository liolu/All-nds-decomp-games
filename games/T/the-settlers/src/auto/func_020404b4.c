#include "m2c.h"

extern M2C_UNK data_0208c558;

s32 func_020404b4(void) {
    s32 var_r0;
    s32 var_r2;

    var_r0 = 0;
    var_r2 = 1;
    if ((M2C_FIELD(&data_0208c558, u16 *, 0x9A) != 1) && (M2C_FIELD(&data_0208c558, u16 *, 0x9A) != 2)) {
        var_r2 = 0;
    }
    if ((var_r2 != 0) && (M2C_FIELD(&data_0208c558, s16 *, 0xB4) != 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
