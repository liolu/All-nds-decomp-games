/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020082fc();                         /* extern */

u8 func_02008504(M2C_UNK arg0) {
    u8 var_r0;

    if (func_020082fc() == 0) {
        return 1U;
    }
    if (func_020082fc(arg0) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
