/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e2bc0();                         /* extern */
s32 func_020e8770(); /* extern */

s32 func_020a0ba8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020e8770(arg0, 0, 0, arg1);
    return temp_r4 + func_020e2bc0(arg1);
}
