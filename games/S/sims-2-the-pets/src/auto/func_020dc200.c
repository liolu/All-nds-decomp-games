/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020dc2a4();                                /* extern */

u32 func_020dc200(u32 arg0) {
    u32 var_r4;

    var_r4 = arg0;
    if (func_020dc2a4() != 0) {
        switch (var_r4) {
            default:
                break;
            case 0:
                var_r4 = 4;
                break;
            case 1:
                var_r4 = 7;
                break;
            case 10:
                var_r4 = 6;
                break;
            case 11:
                var_r4 = 5;
                break;
            case 6:
                var_r4 = 0xA;
                break;
            case 7:
                var_r4 = 1;
                break;
            case 5:
                var_r4 = 0xB;
                break;
            case 4:
                var_r4 = 0;
                break;
            case 9:
                var_r4 = 8;
                break;
            case 8:
                var_r4 = 9;
                break;
        }
    }
    return var_r4;
}
