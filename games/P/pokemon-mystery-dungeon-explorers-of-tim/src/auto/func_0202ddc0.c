#include "m2c.h"

extern M2C_UNK data_020a84a8;

u8 func_0202ddc0(void) {
    u8 var_r0;

    if ((u32) M2C_FIELD(M2C_FIELD(&data_020a84a8, void **, 4), u32 *, 0xC) <= 3U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
