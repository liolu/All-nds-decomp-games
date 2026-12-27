/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202ac44();                         /* extern */
M2C_UNK func_0202ae04();                     /* extern */
s32 func_0202b100();                                /* extern */
M2C_UNK func_0202b1a4();                            /* extern */
s32 func_0202b1cc();                                /* extern */
s32 func_0202b214();                                /* extern */

s32 func_0202ad44(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0202b214() == 0) {
        return 0;
    }
    temp_r0_3 = func_0202b1cc();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_0202b100() > 0) {
        do {

        } while (func_0202ac44(0) != 0);
        temp_r0_2 = func_0202b1cc();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0202ae04(1);
block_12:
    func_0202b1a4();
    do {
        func_0202ac44(1);
        temp_r0 = func_0202b1cc();
    } while (temp_r0 == 0);
    return temp_r0;
}
