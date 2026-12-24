/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021025cc(); /* extern */
s32 func_0210c804();        /* extern */
s32 func_02145300();                       /* extern */

s32 func_02102690(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 *arg4) {
    s32 sp0[64];
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_021025cc(arg0, arg1, arg2, sp0);
    if (temp_r0 == 0) {
        *arg4 = -1;
        return temp_r0;
    }
    *arg4 = func_0210c804(sp0, func_02145300(sp0), 0, 0);
    if ((arg3 == 0) || (temp_r5 = *arg4, (temp_r5 == -1))) {
        return temp_r0;
    }
    func_0210c804(sp0, func_02145300(sp0), arg3, temp_r5);
    return temp_r0;
}
