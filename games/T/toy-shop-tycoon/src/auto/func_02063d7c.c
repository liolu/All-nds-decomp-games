#include "m2c.h"

M2C_UNK func_02063de0();                         /* extern */
s32 func_02063f94();                    /* extern */

s32 func_02063d7c(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02063f94(arg0, 0x4345424B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_02063de0(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
