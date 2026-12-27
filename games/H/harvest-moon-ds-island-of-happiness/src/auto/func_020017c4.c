#include "m2c.h"

M2C_UNK func_0200180c();                         /* extern */
s32 func_02001b88();                    /* extern */

s32 func_020017c4(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02001b88(arg0, 0x41424E4B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_0200180c(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
