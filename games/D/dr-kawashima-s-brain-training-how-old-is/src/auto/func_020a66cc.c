/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_020a61e0();
s32 func_020a717c();
s32 func_020a66cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s32 var_r5;
    s32 temp_r0;

    var_r5  = -1;
    temp_r0 = func_020a61e0(arg0, arg1, arg2, sp0);
    if (temp_r0 == 0) {
        var_r5 = func_020a717c(M2C_FIELD(sp0, s32 *, 0));
    }
    if (arg3 != 0) {
        *(M2C_UNK *) arg3 = var_r5;
    }
    return (s32) (temp_r0);
}
