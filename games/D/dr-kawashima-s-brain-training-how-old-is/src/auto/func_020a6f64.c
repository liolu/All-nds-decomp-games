/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a6f20();
s32 func_020aaaf8();
s32 func_020a6f64(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r1 != 0) {
        var_r1 = M2C_FIELD(arg0, u8 *, 0x28) & 4;
        if (var_r1 != 0) {
            return 2;
        }
    }
    return func_020aaaf8(func_020a6f20(arg0, var_r1, arg2, arg3));
}
