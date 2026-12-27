/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02142934();                                /* extern */
s32 func_02144600();                                /* extern */
M2C_UNK func_02144658();                            /* extern */
s32 func_02144728();                                /* extern */
M2C_UNK func_0214497c();                     /* extern */
s32 func_02144c00();                         /* extern */

s32 func_02144b64(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02142934() != 0) {
        return 0;
    }
    temp_r0_3 = func_02144600();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_02144728() > 0) {
        do {

        } while (func_02144c00(0) != 0);
        temp_r0_2 = func_02144600();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0214497c(1);
block_12:
    func_02144658();
    do {
        func_02144c00(1);
        temp_r0 = func_02144600();
    } while (temp_r0 == 0);
    return temp_r0;
}
