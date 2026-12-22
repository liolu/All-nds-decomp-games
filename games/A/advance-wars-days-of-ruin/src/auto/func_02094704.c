#include "m2c.h"

s32 func_02094724();                                /* extern */

u8 func_02094704(void) {
    u8 var_r0;

    if (func_02094724() != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
