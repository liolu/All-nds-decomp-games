/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ddfd0(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = arg3;
    if (arg1 != 0) {
        var_r0 = arg0 - M2C_FIELD((M2C_FIELD(arg2, s32 *, 0xCC) + (arg1 - 1)), s8 *, 0x9B);
        if (var_r0 < 0) {
            var_r0 = 0;
        }
        var_r3 = ((var_r3 * var_r0) / 100);
        if (var_r3 < 0) {
            var_r3 = 0;
        }
    }
    return var_r3;
}
