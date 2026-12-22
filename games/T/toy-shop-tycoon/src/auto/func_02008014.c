#include "m2c.h"

s32 func_02007f04();                         /* extern */
M2C_UNK func_020080d4();                     /* extern */
s32 func_020083f0();                                /* extern */
M2C_UNK func_02008490();                            /* extern */
s32 func_020084b8();                                /* extern */
s32 func_02008500();                                /* extern */

s32 func_02008014(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02008500() == 0) {
        return 0;
    }
    temp_r0_3 = func_020084b8();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020083f0() > 0) {
        do {

        } while (func_02007f04(0) != 0);
        temp_r0_2 = func_020084b8();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020080d4(1);
block_12:
    func_02008490();
    do {
        func_02007f04(1);
        temp_r0 = func_020084b8();
    } while (temp_r0 == 0);
    return temp_r0;
}
