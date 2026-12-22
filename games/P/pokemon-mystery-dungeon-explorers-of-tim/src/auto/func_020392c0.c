#include "m2c.h"

extern M2C_UNK data_022a55f8;

u8 func_020392c0(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_022a55f8, u8 *, 0xA8) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
