#include "m2c.h"

s32 func_0200fee4();                         /* extern */
M2C_UNK func_020100b4();                     /* extern */
s32 func_020103d0();                                /* extern */
M2C_UNK func_02010470();                            /* extern */
s32 func_02010498();                                /* extern */
s32 func_020104e0();                                /* extern */

s32 func_0200fff4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020104e0() == 0) {
        return 0;
    }
    temp_r0_3 = func_02010498();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020103d0() > 0) {
        do {

        } while (func_0200fee4(0) != 0);
        temp_r0_2 = func_02010498();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020100b4(1);
block_12:
    func_02010470();
    do {
        func_0200fee4(1);
        temp_r0 = func_02010498();
    } while (temp_r0 == 0);
    return temp_r0;
}
