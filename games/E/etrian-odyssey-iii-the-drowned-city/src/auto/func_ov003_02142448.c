/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02142448(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            var_r1 = 2;
            break;
        case 0:
        case 11:
            var_r1 = 3;
            break;
        case 4:
        case 5:
            var_r1 = 4;
            break;
    }
    return var_r1;
}
