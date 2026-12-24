/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020014a8(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
s32 func_02001814();                                /* extern */
M2C_UNK func_0206daa0();                            /* extern */

s32 func_0206dad0(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    func_0206daa0(arg0);
    temp_r0 = func_020014a8(func_02001814(), arg1, 0, arg2);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r0;
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        return 1;
    }
    return 0;
}
