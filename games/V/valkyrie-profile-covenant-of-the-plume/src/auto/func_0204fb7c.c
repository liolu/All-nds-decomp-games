/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s64 func_0204fb7c(s32 arg0, s32 arg1) {
    s64 var_r0;

    if (arg1 != 0) {
        if ((arg1 - 1) != 0) {
            var_r0 = 0xF00E;
        } else {
            var_r0 = 0xF00EF00F;
        }
        return var_r0;
    }
    return ((s64) 0xF00E << 32) | 0xF00FF000;
}
