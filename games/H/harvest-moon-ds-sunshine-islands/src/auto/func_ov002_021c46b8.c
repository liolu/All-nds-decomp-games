#include "m2c.h"

s32 func_ov002_021b8a54();                          /* extern */

s16 func_ov002_021c46b8(s32 arg0, s16 *arg1) {
    s16 var_r4;

    var_r4 = -1;
    if (func_ov002_021b8a54() == 1) {
        var_r4 = *arg1;
    }
    return var_r4;
}
