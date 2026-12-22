#include "m2c.h"

s32 func_0202c9e0();                                /* extern */
s32 func_0202cf94();                    /* extern */

s32 func_0202c668(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0202c9e0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (func_0202cf94(arg0 + 3, arg1) != 0) {
        return 0;
    }
    return 2;
}
