/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0208f740(s32);                             /* extern */

u32 func_02011518(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    s32 var_r2;

    var_r2 = arg0 - arg2;
    var_r1 = arg1 - arg3;
    if (var_r2 < 0) {
        var_r2 = ~var_r2 + 1;
    }
    if (var_r1 < 0) {
        var_r1 = ~var_r1 + 1;
    }
    return (u32) (func_0208f740((var_r2 * var_r2) + (var_r1 * var_r1)) << 0xA) >> 0x10;
}
