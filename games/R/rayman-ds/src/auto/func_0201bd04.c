/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201bd04(s32 *arg0, s32 arg1, void *arg2) {
    s32 var_r1;

    if (M2C_FIELD(arg2, s32 *, 0xC) == 8) {
        var_r1 = M2C_FIELD(arg2, s32 *, 0);
    } else {
        var_r1 = M2C_FIELD(arg2, s32 *, 0) << 0xC;
    }
    *arg0 = var_r1;
    return 1;
}
