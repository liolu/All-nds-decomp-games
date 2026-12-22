/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e283c();                /* extern */
s32 func_020e2bc0();                         /* extern */

s32 func_020e31c4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020e2bc0(arg1);
    return temp_r4 + func_020e283c(arg0, arg1);
}
