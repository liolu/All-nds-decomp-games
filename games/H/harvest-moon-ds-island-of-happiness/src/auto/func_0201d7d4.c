#include "m2c.h"

s32 func_0201d6c4();                         /* extern */
M2C_UNK func_0201d894();                     /* extern */
s32 func_0201dbb0();                                /* extern */
M2C_UNK func_0201dc50();                            /* extern */
s32 func_0201dc78();                                /* extern */
s32 func_0201dcc0();                                /* extern */

s32 func_0201d7d4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0201dcc0() == 0) {
        return 0;
    }
    temp_r0_3 = func_0201dc78();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_0201dbb0() > 0) {
        do {

        } while (func_0201d6c4(0) != 0);
        temp_r0_2 = func_0201dc78();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0201d894(1);
block_12:
    func_0201dc50();
    do {
        func_0201d6c4(1);
        temp_r0 = func_0201dc78();
    } while (temp_r0 == 0);
    return temp_r0;
}
