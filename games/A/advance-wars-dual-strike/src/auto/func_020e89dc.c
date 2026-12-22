/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e2b60();                         /* extern */
s32 func_020e863c(); /* extern */

s32 func_020e89dc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = func_020e2b60(arg3);
    return temp_r4 + func_020e863c(arg0, arg1, arg2, arg3);
}
