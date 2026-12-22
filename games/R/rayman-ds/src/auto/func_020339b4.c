/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204c67c();                            /* extern */
s32 *func_0204c68c();                               /* extern */

s32 func_020339b4(s32 arg0, s32 arg1, void *arg2) {
    s32 var_r0;

    func_0204c67c();
    if (*func_0204c68c() != 2) {
        var_r0 = 0;
    } else {
        func_0204c67c();
        var_r0 = M2C_FIELD(func_0204c68c(), s32 *, 4);
    }
    M2C_FIELD(arg2, s32 *, 0)   = var_r0;
    M2C_FIELD(arg2, s32 *, 0xC) = 0xB;
    return arg1;
}
