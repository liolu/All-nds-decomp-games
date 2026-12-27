#include "m2c.h"

s32 func_ov002_021999a4(s32 arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        case 0:
            break;
        default:
            break;
        case 1:
            var_r2 = 8;
            break;
        case 2:
            var_r2 = 0x10;
            break;
        case 3:
            var_r2 = 0x13;
            break;
    }
    return (arg1 * 0x64) + ((arg0 - var_r2) * 0xA);
}
