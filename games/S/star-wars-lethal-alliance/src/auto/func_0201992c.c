#include "m2c.h"

s32 func_020194c4();                                /* extern */

s32 func_0201992c(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_020194c4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            break;
        case 2:
            var_r4 = 0x4B;
            break;
        case 1:
            var_r4 = 0x32;
            break;
    }
    return var_r4;
}
