#include "m2c.h"

s32 *func_020204c0();                               /* extern */
s32 func_020208b4();                             /* extern */
s32 func_02023788();                    /* extern */

s32 func_02020418(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r0_3;

    temp_r0_2 = func_020204c0();
    if (temp_r0_2 == NULL) {
        return 0;
    }
    temp_r0_3 = func_020208b4(*temp_r0_2);
    if (temp_r0_3 == 0) {
        return 0;
    }
    temp_r0 = func_02023788(temp_r0_3, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
