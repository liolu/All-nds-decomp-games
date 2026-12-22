#include "m2c.h"

s32 func_0202cce8();       /* extern */
s32 func_0202cf94();                /* extern */

s32 func_0202c1d8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202cce8(0x10, arg0, 0x1B4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (func_0202cf94(1, arg0) != 0) {
        return 0;
    }
    return 2;
}
