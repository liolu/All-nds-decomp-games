#include "m2c.h"

s32 func_020194c4();                                /* extern */

s32 func_02019890(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 1;
    temp_r0 = func_020194c4();
    switch (temp_r0) {                              /* irregular */
        case 1:
            break;
        case 2:
            var_r4 = 2;
            break;
        case 0:
            var_r4 = 0;
            break;
    }
    return var_r4;
}
