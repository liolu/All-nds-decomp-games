#include "m2c.h"

s32 func_0206238c();                         /* extern */
s32 func_02063130();                                /* extern */
s32 func_020633f0();                         /* extern */

s32 func_0206378c(M2C_UNK arg0) {
    if ((func_02063130() == 0xB) && (func_020633f0(arg0) != 0)) {
        return func_0206238c(arg0) & 0x40;
    }
    return 0;
}
