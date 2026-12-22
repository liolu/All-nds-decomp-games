/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b0a30();                             /* extern */

s32 func_02021acc(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;

    var_r0 = func_020b0a30(arg0 - arg1);
    if (var_r0 >= 0x8000) {
        var_r0 = 0x10000 - var_r0;
    }
    if (var_r0 <= (s32) (arg2 >> 1)) {
        return 1;
    }
    return 0;
}
