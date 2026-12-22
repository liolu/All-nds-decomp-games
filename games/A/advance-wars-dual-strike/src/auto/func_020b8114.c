/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b97cc();                                /* extern */
s32 func_020b9b58();                                /* extern */
s32 func_020b9dd4();                                /* extern */

s32 func_020b8114(void) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r5;

    temp_r4 = func_020b9dd4();
    if (func_020b97cc() == 0) {
        var_r5 = 0x80;
    } else {
        var_r5 = 0;
    }
    var_r1 = (temp_r4 + 2) - func_020b9b58();
    if (var_r1 & 0x80) {
        var_r1 = 0x7F;
    }
    return var_r1 | var_r5;
}
