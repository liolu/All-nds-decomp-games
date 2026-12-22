/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020069a4();                         /* extern */
M2C_UNK func_02006b64();                     /* extern */
s32 func_02006e60();                                /* extern */
M2C_UNK func_02006f04();                            /* extern */
s32 func_02006f2c();                                /* extern */
s32 func_02006f74();                                /* extern */

s32 func_02006aa4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02006f74() == 0) {
        return 0;
    }
    temp_r0_3 = func_02006f2c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02006e60() > 0) {
        do {

        } while (func_020069a4(0) != 0);
        temp_r0_2 = func_02006f2c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02006b64(1);
block_12:
    func_02006f04();
    do {
        func_020069a4(1);
        temp_r0 = func_02006f2c();
    } while (temp_r0 == 0);
    return temp_r0;
}
