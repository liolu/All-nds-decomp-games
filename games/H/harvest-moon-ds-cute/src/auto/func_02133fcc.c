#include "m2c.h"

s32 func_02133ff0();                                /* extern */
s32 func_021340a8();                                /* extern */

s32 func_02133fcc(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_021340a8() != 0) {
        var_r4 = func_02133ff0();
    }
    return var_r4;
}
