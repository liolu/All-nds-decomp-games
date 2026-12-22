/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02008104();                         /* extern */
M2C_UNK func_020082c4();                     /* extern */
s32 func_020085c0();                                /* extern */
M2C_UNK func_02008664();                            /* extern */
s32 func_0200868c();                                /* extern */
s32 func_020086d4();                                /* extern */

s32 func_02008204(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020086d4() == 0) {
        return 0;
    }
    temp_r0_3 = func_0200868c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020085c0() > 0) {
        do {

        } while (func_02008104(0) != 0);
        temp_r0_2 = func_0200868c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020082c4(1);
block_12:
    func_02008664();
    do {
        func_02008104(1);
        temp_r0 = func_0200868c();
    } while (temp_r0 == 0);
    return temp_r0;
}
