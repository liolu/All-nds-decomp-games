/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02035980(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = 1;
            break;
        case 1:
            var_r1 = 2;
            break;
        case 2:
            var_r1 = 4;
            break;
        case 3:
            var_r1 = 8;
            break;
    }
    return var_r1;
}
