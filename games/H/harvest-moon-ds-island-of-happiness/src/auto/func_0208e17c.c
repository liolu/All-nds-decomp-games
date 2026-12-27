#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
s32 func_0208e3a4();                                /* extern */
s32 func_0208e680(); /* extern */
s32 func_0208ec4c();                             /* extern */

s32 func_0208e17c(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6, u8 arg7) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0208e3a4();
    temp_r0 = func_0208ec4c(0x67C);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_0208e680(temp_r0, temp_r4, arg3, arg4, arg5, (s32) arg6, (s32) arg7);
    }
    func_0203c8a4(temp_r4);
    return var_r5;
}
