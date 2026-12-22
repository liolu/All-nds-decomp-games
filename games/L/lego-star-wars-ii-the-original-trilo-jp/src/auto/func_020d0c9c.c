/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d0b8c();                         /* extern */
M2C_UNK func_020d0d5c();                     /* extern */
s32 func_020d1090();                                /* extern */
M2C_UNK func_020d1130();                            /* extern */
s32 func_020d1158();                                /* extern */
s32 func_020d11a0();                                /* extern */

s32 func_020d0c9c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020d11a0() == 0) {
        return 0;
    }
    temp_r0_3 = func_020d1158();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020d1090() > 0) {
        do {

        } while (func_020d0b8c(0) != 0);
        temp_r0_2 = func_020d1158();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020d0d5c(1);
block_12:
    func_020d1130();
    do {
        func_020d0b8c(1);
        temp_r0 = func_020d1158();
    } while (temp_r0 == 0);
    return temp_r0;
}
