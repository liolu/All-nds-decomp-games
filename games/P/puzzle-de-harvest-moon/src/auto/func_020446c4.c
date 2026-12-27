#include "m2c.h"

s32 func_020445b4();                         /* extern */
M2C_UNK func_02044784();                     /* extern */
s32 func_02044aa0();                                /* extern */
M2C_UNK func_02044b40();                            /* extern */
s32 func_02044b68();                                /* extern */
s32 func_02044bb0();                                /* extern */

s32 func_020446c4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02044bb0() == 0) {
        return 0;
    }
    temp_r0_3 = func_02044b68();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02044aa0() > 0) {
        do {

        } while (func_020445b4(0) != 0);
        temp_r0_2 = func_02044b68();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02044784(1);
block_12:
    func_02044b40();
    do {
        func_020445b4(1);
        temp_r0 = func_02044b68();
    } while (temp_r0 == 0);
    return temp_r0;
}
