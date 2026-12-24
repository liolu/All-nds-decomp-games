#include "m2c.h"

extern M2C_UNK data_020d515c;

u8 func_020026b4(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_020d515c, u8 *, 0x33) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
