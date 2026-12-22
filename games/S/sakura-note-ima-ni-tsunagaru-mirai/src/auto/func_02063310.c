#include "m2c.h"

u32 func_02063304();                                /* extern */

s32 func_02063310(void) {
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 0;
    temp_r0 = func_02063304();
    switch (temp_r0) {
        default:
            break;
        case 1:
            var_r4 = 2;
            break;
        case 2:
            var_r4 = 3;
            break;
        case 4:
            var_r4 = 4;
            break;
        case 3:
            var_r4 = 0xC;
            break;
        case 5:
            var_r4 = 9;
            break;
        case 6:
            var_r4 = 0xB;
            break;
        case 7:
            var_r4 = 9;
            break;
    }
    return var_r4;
}
