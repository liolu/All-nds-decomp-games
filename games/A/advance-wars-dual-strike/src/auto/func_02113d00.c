/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_021114a4();                                /* extern */
s32 func_0211377c();                                /* extern */
M2C_UNK func_021137d4();                            /* extern */
s32 func_021138a4();                             /* extern */
M2C_UNK func_02113af8();                     /* extern */
s32 func_02113d9c();                         /* extern */

s32 func_02113d00(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_021114a4() != 0) {
        return 0;
    }
    temp_r0_3 = func_0211377c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_021138a4(temp_r0_4) > 0) {
        do {

        } while (func_02113d9c(0) != 0);
        temp_r0_2 = func_0211377c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02113af8(1);
block_12:
    func_021137d4();
    do {
        func_02113d9c(1);
        temp_r0 = func_0211377c();
    } while (temp_r0 == 0);
    return temp_r0;
}
