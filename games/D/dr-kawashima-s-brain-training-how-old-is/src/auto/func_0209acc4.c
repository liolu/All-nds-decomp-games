/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209a3d0(M2C_UNK, u16 *);                  /* extern */
M2C_UNK func_0209a4c0(M2C_UNK, s32);                /* extern */

s32 func_0209acc4(M2C_UNK arg0, s32 arg1, s32 arg2, s32 *arg3) {
    u16 sp0;
    s32 var_r4;

    *arg3  = arg2;
    var_r4 = 0;
    func_0209a4c0(arg0, arg2);
    *arg3 += func_0209a3d0(arg0, &sp0);
    if (sp0 != 0) {
        do {
            var_r4 += 1;
            *arg3 += func_0209a3d0(arg0, &sp0);
        } while (sp0 != 0);
    }
    return var_r4;
}
