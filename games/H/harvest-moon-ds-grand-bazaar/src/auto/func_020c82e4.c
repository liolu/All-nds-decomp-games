#include "m2c.h"

s32 func_020c81d4();                         /* extern */
M2C_UNK func_020c83a4();                     /* extern */
s32 func_020c86c0();                                /* extern */
M2C_UNK func_020c8760();                            /* extern */
s32 func_020c8788();                                /* extern */
s32 func_020c87d0();                                /* extern */

s32 func_020c82e4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020c87d0() == 0) {
        return 0;
    }
    temp_r0_3 = func_020c8788();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020c86c0() > 0) {
        do {

        } while (func_020c81d4(0) != 0);
        temp_r0_2 = func_020c8788();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020c83a4(1);
block_12:
    func_020c8760();
    do {
        func_020c81d4(1);
        temp_r0 = func_020c8788();
    } while (temp_r0 == 0);
    return temp_r0;
}
