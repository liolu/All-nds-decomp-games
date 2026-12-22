#include "m2c.h"

extern M2C_UNK data_02157830;

u8 func_02090350(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_02157830, s32 *, 0xC) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
