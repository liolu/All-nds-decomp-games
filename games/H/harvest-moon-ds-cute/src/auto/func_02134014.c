#include "m2c.h"

s32 func_02134038();                                /* extern */
s32 func_021340a8();                                /* extern */

s32 func_02134014(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_021340a8() != 0) {
        var_r4 = func_02134038();
    }
    return var_r4;
}
