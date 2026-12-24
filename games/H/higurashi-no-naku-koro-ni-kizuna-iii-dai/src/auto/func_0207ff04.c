#include "m2c.h"

M2C_UNK func_02006024();                            /* extern */
s32 func_020096d4();                       /* extern */
extern M2C_UNK data_02242930;
extern M2C_UNK data_022429b8;

s32 func_0207ff04(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_02242930, s32 *, 0x94) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 1) && (func_020096d4(&data_022429b8) == 0)) {
        func_02006024();
        return 0;
    }
    return 1;
}
