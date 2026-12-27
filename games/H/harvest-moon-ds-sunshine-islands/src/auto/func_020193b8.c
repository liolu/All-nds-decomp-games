#include "m2c.h"

s32 func_020192a8();                         /* extern */
M2C_UNK func_02019478();                     /* extern */
s32 func_02019794();                                /* extern */
M2C_UNK func_02019834();                            /* extern */
s32 func_0201985c();                                /* extern */
s32 func_020198a4();                                /* extern */

s32 func_020193b8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020198a4() == 0) {
        return 0;
    }
    temp_r0_3 = func_0201985c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02019794() > 0) {
        do {

        } while (func_020192a8(0) != 0);
        temp_r0_2 = func_0201985c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02019478(1);
block_12:
    func_02019834();
    do {
        func_020192a8(1);
        temp_r0 = func_0201985c();
    } while (temp_r0 == 0);
    return temp_r0;
}
