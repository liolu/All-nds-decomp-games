#include "m2c.h"

M2C_UNK func_0208c1a8(s32);                         /* extern */
M2C_UNK func_0208c338(s32);                         /* extern */
s32 func_0208cf0c(s32 *, s32, M2C_UNK, M2C_UNK, s32); /* extern */

s32 func_0208ce9c(s32 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r5;

    if (arg1 == 0) {
        return -1;
    }
    temp_r0 = func_0208cf0c(arg0, arg1, 0, arg2, arg3);
    if ((temp_r0 != -1) && (arg3 != 0)) {
        temp_r5 = temp_r0 * 0x2C;
        func_0208c1a8(*arg0 + temp_r5);
        func_0208c338(*arg0 + temp_r5);
    }
    return temp_r0;
}
