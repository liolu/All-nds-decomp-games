/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209f090();                                /* extern */
s32 func_0209f0d8();                                /* extern */
M2C_UNK func_0209f130();                            /* extern */
s32 func_0209f200();                             /* extern */
M2C_UNK func_0209f3c4();                     /* extern */
s32 func_0209f668();                         /* extern */

s32 func_0209f5cc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_0209f090() == 0) {
        return 0;
    }
    temp_r0_3 = func_0209f0d8();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_0209f200(temp_r0_4) > 0) {
        do {

        } while (func_0209f668(0) != 0);
        temp_r0_2 = func_0209f0d8();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0209f3c4(1);
block_12:
    func_0209f130();
    do {
        func_0209f668(1);
        temp_r0 = func_0209f0d8();
    } while (temp_r0 == 0);
    return temp_r0;
}
