/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000fc8();  /* extern */
s32 func_02001bd4();                                /* extern */

u8 func_02001c08(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u8 var_r0;

    if (func_02000fc8(arg0, func_02001bd4(), arg2, arg3) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
