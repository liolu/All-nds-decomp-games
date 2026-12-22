#include "m2c.h"

s32 func_02096424();                         /* extern */
M2C_UNK func_020965f4();                     /* extern */
s32 func_02096910();                                /* extern */
M2C_UNK func_020969b0();                            /* extern */
s32 func_020969d8();                                /* extern */
s32 func_02096a20();                                /* extern */

s32 func_02096534(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02096a20() == 0) {
        return 0;
    }
    temp_r0_3 = func_020969d8();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02096910() > 0) {
        do {

        } while (func_02096424(0) != 0);
        temp_r0_2 = func_020969d8();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020965f4(1);
block_12:
    func_020969b0();
    do {
        func_02096424(1);
        temp_r0 = func_020969d8();
    } while (temp_r0 == 0);
    return temp_r0;
}
