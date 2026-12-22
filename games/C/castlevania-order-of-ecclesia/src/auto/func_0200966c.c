#include "m2c.h"

s32 func_0200955c();                         /* extern */
M2C_UNK func_0200972c();                     /* extern */
s32 func_02009a48();                                /* extern */
M2C_UNK func_02009ae8();                            /* extern */
s32 func_02009b10();                                /* extern */
s32 func_02009b58();                                /* extern */

s32 func_0200966c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02009b58() == 0) {
        return 0;
    }
    temp_r0_3 = func_02009b10();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02009a48() > 0) {
        do {

        } while (func_0200955c(0) != 0);
        temp_r0_2 = func_02009b10();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0200972c(1);
block_12:
    func_02009ae8();
    do {
        func_0200955c(1);
        temp_r0 = func_02009b10();
    } while (temp_r0 == 0);
    return temp_r0;
}
