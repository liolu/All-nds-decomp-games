#include "m2c.h"

s32 func_020511fc();                             /* extern */
M2C_UNK func_02053c58();                    /* extern */
s32 func_02053c7c();                                /* extern */

s32 func_02053cf8(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_020511fc((func_02053c7c() + 1) * 2);
    func_02053c58(arg0, temp_r0);
    return temp_r0;
}
