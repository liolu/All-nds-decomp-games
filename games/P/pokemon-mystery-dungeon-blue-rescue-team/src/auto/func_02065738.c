/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_02133bc8;

s32 func_02065738(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            if (data_02133bc8 == 1) {
                var_r1 = 1;
            }
            break;
        case 1:
            if (data_02133bc8 == 0) {
                var_r1 = 1;
            }
            break;
        case 2:
            if (data_02133bc8 == 3) {
                var_r1 = 1;
            }
            break;
        case 3:
            if (data_02133bc8 == 2) {
                var_r1 = 1;
            }
            break;
        case 9:
            if (data_02133bc8 == 0xA) {
                var_r1 = 1;
            }
            break;
        case 10:
            if (data_02133bc8 == 9) {
                var_r1 = 1;
            }
            break;
        case 4:
            if (data_02133bc8 == 5) {
                var_r1 = 1;
            }
            break;
        case 5:
            if (data_02133bc8 == 4) {
                var_r1 = 1;
            }
            break;
        case 6:
            if (data_02133bc8 == 7) {
                var_r1 = 1;
            }
            break;
        case 7:
            if (data_02133bc8 == 6) {
                var_r1 = 1;
            }
            break;
    }
    return var_r1;
}
