/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020be0c4();                                /* extern */
s32 func_020be10c();                                /* extern */
M2C_UNK func_020be164();                            /* extern */
s32 func_020be234();                             /* extern */
M2C_UNK func_020be3f8();                     /* extern */
s32 func_020be69c();                         /* extern */

s32 func_020be600(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020be0c4() == 0) {
        return 0;
    }
    temp_r0_3 = func_020be10c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020be234(temp_r0_4) > 0) {
        do {

        } while (func_020be69c(0) != 0);
        temp_r0_2 = func_020be10c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020be3f8(1);
block_12:
    func_020be164();
    do {
        func_020be69c(1);
        temp_r0 = func_020be10c();
    } while (temp_r0 == 0);
    return temp_r0;
}
