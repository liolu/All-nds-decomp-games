/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018f44();
s32 func_020a6d7c();
void func_020a6da8(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 var_r4;

    func_02018f44(arg1, 0, 0x28);
    var_r4                      = 0;
    M2C_FIELD(arg1, s8 *, 0x18) = arg3;
    if ((s32) arg3 <= 0) {
        return;
    }
    do {
        ((s32 *) arg1)[var_r4] = func_020a6d7c(arg0, ((s32 *) arg2)[var_r4]);
        var_r4 += 1;
    } while (var_r4 < (s32) arg3);
}
