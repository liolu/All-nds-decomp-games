#include "m2c.h"

u16 func_ov002_02184ef8(u32 arg0, s32 arg1) {
    u16 var_r2;

    var_r2 = 0;
    switch (arg0) {
        default:
            break;
        case 1:
            var_r2 = 2;
            break;
        case 2:
            var_r2 = 4;
            break;
        case 3:
            var_r2 = 6;
            break;
        case 4:
            var_r2 = 8;
            break;
    }
    if (arg1 != 0) {
        var_r2 += 1;
    }
    return var_r2;
}
