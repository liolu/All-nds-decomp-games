#include "m2c.h"

s32 func_ov002_021c4c54(u32 arg0) {
    s32 var_r1;

    var_r1 = -1;
    switch (arg0) {
        default:
            break;
        case 0:
        case 1:
            var_r1 = 0x44C;
            break;
        case 2:
        case 3:
            var_r1 = 0x44D;
            break;
        case 4:
        case 5:
            var_r1 = 0x44E;
            break;
    }
    return var_r1;
}
