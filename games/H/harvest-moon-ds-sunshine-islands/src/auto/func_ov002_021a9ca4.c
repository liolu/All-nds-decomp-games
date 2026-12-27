#include "m2c.h"

s32 func_ov002_021a9ca4(void *arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
                var_r2 = 1;
            }
            break;
        case 2:
        case 3:
        case 4:
            if (M2C_FIELD(arg0, u8 *, 0x28) == 1) {
                var_r2 = 1;
            }
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
                var_r2 = 1;
            }
            break;
        case 9:
        case 10:
        case 18:
        case 19:
            if (M2C_FIELD(arg0, u8 *, 0x28) == 3) {
                var_r2 = 1;
            }
            break;
    }
    return var_r2;
}
