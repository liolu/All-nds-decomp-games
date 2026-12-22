/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020174f8(); /* extern */
s32 func_020179f8();           /* extern */
s32 func_02032f60();                         /* extern */

s32 func_02017c8c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    temp_r0 = func_020179f8(arg0, func_02032f60(arg1), arg2);
    if (temp_r0 != 0) {
        func_020174f8(arg0, temp_r0, arg2, arg3, arg4, arg5);
    }
    return temp_r0;
}
