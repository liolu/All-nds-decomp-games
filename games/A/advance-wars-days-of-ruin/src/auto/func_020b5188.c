#include "m2c.h"

s32 func_0208c54c();                             /* extern */
M2C_UNK func_020b501c(); /* extern */

s32 func_020b5188(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, u16 arg5, s32 arg6) {
    s32 temp_r0;

    temp_r0 = func_0208c54c(arg6);
    func_020b501c(temp_r0, arg0, arg1, arg2, arg3, arg4, (s32) arg5);
    return temp_r0;
}
