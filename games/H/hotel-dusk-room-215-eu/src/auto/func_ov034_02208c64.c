#include "m2c.h"

s32 func_020999b0();
extern M2C_UNK data_02113694;

s32 func_ov034_02208c64(s32 arg0, u32 arg1) {
    s32 v;

    switch (arg1) {
        case 0:
            v = 0x26;
            break;
        case 1:
            v = 0x22;
            break;
        case 2:
            v = 0x23;
            break;
        case 3:
            v = 0x24;
            break;
        default:
            return 0;
    }
    if (func_020999b0(&data_02113694, v) == 0) {
        return 1;
    }
    return 0;
}
