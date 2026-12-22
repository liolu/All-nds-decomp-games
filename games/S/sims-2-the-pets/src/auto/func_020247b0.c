/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020247b0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (s32) (arg0 * arg1) >> 0xC;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    return var_r0;
}
