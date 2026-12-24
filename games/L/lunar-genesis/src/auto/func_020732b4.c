/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 func_0204e160();                                /* extern */
u32 func_0205d0f0();                                /* extern */

s32 func_020732b4(s32 arg0, s32 arg1) {
    s32 var_r4;
    u32 var_r0;

    var_r4 = -1;
    if (arg1 != 0) {
        var_r0 = func_0205d0f0();
    } else {
        var_r0 = func_0204e160();
    }
    switch (var_r0) {
        default:
            break;
        case 7:
            var_r4 = 0;
            break;
        case 8:
            var_r4 = 1;
            break;
        case 9:
            var_r4 = 2;
            break;
        case 10:
            var_r4 = 3;
            break;
        case 11:
            var_r4 = 4;
            break;
        case 12:
            var_r4 = 5;
            break;
        case 13:
            var_r4 = 6;
            break;
        case 14:
        case 15:
            var_r4 = 7;
            break;
        case 16:
            var_r4 = 8;
            break;
        case 17:
            var_r4 = 9;
            break;
        case 20:
            var_r4 = 0xA;
            break;
    }
    return var_r4;
}
