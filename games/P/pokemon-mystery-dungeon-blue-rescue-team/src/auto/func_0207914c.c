/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02078c10();                                /* extern */
s32 func_02078c58();                                /* extern */
M2C_UNK func_02078cb0();                            /* extern */
s32 func_02078d80();                             /* extern */
M2C_UNK func_02078f44();                     /* extern */
s32 func_020791e8();                         /* extern */

s32 func_0207914c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_02078c10() == 0) {
        return 0;
    }
    temp_r0_3 = func_02078c58();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_02078d80(temp_r0_4) > 0) {
        do {

        } while (func_020791e8(0) != 0);
        temp_r0_2 = func_02078c58();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02078f44(1);
block_12:
    func_02078cb0();
    do {
        func_020791e8(1);
        temp_r0 = func_02078c58();
    } while (temp_r0 == 0);
    return temp_r0;
}
