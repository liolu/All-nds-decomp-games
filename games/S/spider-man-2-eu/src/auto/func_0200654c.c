/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02006588();                                /* extern */
s32 func_02006590();                             /* extern */

s32 func_0200654c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_02006588() != 0) {
        var_r4 = arg0 ^ 0xC;
    }
    if (func_02006590(arg0) != 0) {
        var_r4 ^= 3;
    }
    return var_r4;
}
