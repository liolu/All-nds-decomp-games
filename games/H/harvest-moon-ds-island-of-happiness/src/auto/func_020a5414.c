#include "m2c.h"

extern M2C_UNK data_0216b8b8;

s32 func_020a5414(void) {
    s32 var_r0;

    var_r0 = -1;
    switch (M2C_FIELD(&data_0216b8b8, s32 *, 0x288)) { /* irregular */
        case 3:
            var_r0 = 0x366;
        /* fallthrough */
        default:
            return var_r0;
        case 1:
            return 0x365;
        case 2:
            return 0x36C;
    }
}
