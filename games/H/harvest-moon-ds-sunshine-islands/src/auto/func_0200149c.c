#include "m2c.h"

M2C_UNK func_02001524();                         /* extern */
s32 func_02001534();                    /* extern */

s32 func_0200149c(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02001534(arg0, 0x504C5454);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_02001524(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
