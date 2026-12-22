#include "m2c.h"

s32 func_020194c4();                                /* extern */

s32 func_020199c4(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0xC8;
    temp_r0 = func_020194c4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            break;
        case 2:
            var_r4 = 0xCA;
            break;
        case 1:
            var_r4 = 0xC9;
            break;
    }
    return var_r4;
}
