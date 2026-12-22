/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02061868();                     /* extern */

u8 func_02061780(M2C_UNK arg0) {
    u8 var_r4;

    var_r4 = 0;
loop_1:
    if (func_02061868(arg0, var_r4) != 0) {
        return var_r4;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 0x26U) {
        return 0xFFU;
    }
    goto loop_1;
}
