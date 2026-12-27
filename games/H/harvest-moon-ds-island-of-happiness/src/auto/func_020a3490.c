#include "m2c.h"

s32 func_020a3490(void *arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x4C);
            break;
        case 1:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x50);
            break;
        case 2:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x54);
            break;
        case 3:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x58);
            break;
        case 4:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x5C);
            break;
    }
    return var_r2;
}
