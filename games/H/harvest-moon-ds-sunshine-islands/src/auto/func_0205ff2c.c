#include "m2c.h"

extern M2C_UNK data_02150b38;

s32 func_0205ff2c(void) {
    s32 var_r0;

    var_r0 = -1;
    switch (M2C_FIELD(&data_02150b38, s32 *, 0xD6C)) { /* irregular */
        case 3:
            var_r0 = 0x2CD;
        /* fallthrough */
        default:
            return var_r0;
        case 1:
            return 0x2CB;
        case 2:
            return 0x2D5;
    }
}
