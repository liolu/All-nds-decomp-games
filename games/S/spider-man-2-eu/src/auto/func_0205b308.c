/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02057190();                                /* extern */
s32 func_0205af28();                                /* extern */
M2C_UNK func_0205af60();                            /* extern */
s32 func_0205b030();                                /* extern */
M2C_UNK func_0205b1a0();                     /* extern */
s32 func_0205b3a4();                         /* extern */

s32 func_0205b308(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02057190() != 0) {
        return 0;
    }
    temp_r0_3 = func_0205af28();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_0205b030() > 0) {
        do {

        } while (func_0205b3a4(0) != 0);
        temp_r0_2 = func_0205af28();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0205b1a0(1);
block_12:
    func_0205af60();
    do {
        func_0205b3a4(1);
        temp_r0 = func_0205af28();
    } while (temp_r0 == 0);
    return temp_r0;
}
