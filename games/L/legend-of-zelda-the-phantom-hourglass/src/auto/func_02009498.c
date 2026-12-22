#include "m2c.h"

s32 func_02009388();                         /* extern */
M2C_UNK func_02009558();                     /* extern */
s32 func_02009874();                                /* extern */
M2C_UNK func_02009914();                            /* extern */
s32 func_0200993c();                                /* extern */
s32 func_02009984();                                /* extern */

s32 func_02009498(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02009984() == 0) {
        return 0;
    }
    temp_r0_3 = func_0200993c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02009874() > 0) {
        do {

        } while (func_02009388(0) != 0);
        temp_r0_2 = func_0200993c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02009558(1);
block_12:
    func_02009914();
    do {
        func_02009388(1);
        temp_r0 = func_0200993c();
    } while (temp_r0 == 0);
    return temp_r0;
}
