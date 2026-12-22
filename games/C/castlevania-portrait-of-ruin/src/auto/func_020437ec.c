/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020437ec(s32 arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = -1;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = 0;
            break;
        case 1:
        case 2:
            var_r2 = arg0 + 1;
            break;
        case 3:
            var_r2 = arg0 + 8;
            break;
    }
    return var_r2;
}
