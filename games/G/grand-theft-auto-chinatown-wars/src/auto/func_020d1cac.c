/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02178a20;

s32 func_020d1cac(s32 arg0, u32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        return 0xE10;
    }
    switch (arg1) {
        case 0:
            return 0x4650;
        case 1:
            return 0x4650;
        case 2:
            return 0x4650;
        case 3:
            return 0x4650;
        case 4:
            return 0x4650;
        case 5:
            var_r0 = 0xE10;
        /* fallthrough */
        default:
            return var_r0;
    }
}
