/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201c660(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;

    var_r0 = arg0 - arg1;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 >= 0x8000) {
        var_r0 = 0x10000 - var_r0;
    }
    if (var_r0 <= (s32) (arg2 >> 1)) {
        return 1;
    }
    return 0;
}
