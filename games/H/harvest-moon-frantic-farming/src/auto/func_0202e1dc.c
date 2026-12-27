#include "m2c.h"

s32 func_0202e0cc();                         /* extern */
M2C_UNK func_0202e29c();                     /* extern */
s32 func_0202e5b8();                                /* extern */
M2C_UNK func_0202e658();                            /* extern */
s32 func_0202e680();                                /* extern */
s32 func_0202e6c8();                                /* extern */

s32 func_0202e1dc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0202e6c8() == 0) {
        return 0;
    }
    temp_r0_3 = func_0202e680();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_0202e5b8() > 0) {
        do {

        } while (func_0202e0cc(0) != 0);
        temp_r0_2 = func_0202e680();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0202e29c(1);
block_12:
    func_0202e658();
    do {
        func_0202e0cc(1);
        temp_r0 = func_0202e680();
    } while (temp_r0 == 0);
    return temp_r0;
}
