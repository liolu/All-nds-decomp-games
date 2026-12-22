/* compiler: 1.2/base */
#include "m2c.h"

u32 func_0200ed40(s32 arg0, u32 arg1, s32 arg2) {
    u32 var_r0;

    var_r0 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r0 = 0x200;
            break;
        case 1:
            var_r0 = 0x800;
            break;
        case 2:
            var_r0 = 0x1000;
            break;
        case 3:
            var_r0 = 0x1000;
            break;
        case 4:
            var_r0 = 0x2000;
            break;
        case 5:
            var_r0 = 0x8000;
            break;
    }
    if (arg2 == 1) {
        var_r0 = var_r0 >> 1;
    }
    return var_r0;
}
