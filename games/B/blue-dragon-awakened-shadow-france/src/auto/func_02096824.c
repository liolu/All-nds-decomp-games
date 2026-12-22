#include "m2c.h"

M2C_UNK func_0209686c();                            /* extern */
s32 func_ov000_021c4f88(); /* extern */
M2C_UNK func_ov000_021c5108(); /* extern */

s32 func_02096824(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0209686c();
    temp_r0                      = func_ov000_021c4f88(arg1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    func_ov000_021c5108(temp_r0, 0, 4, 0x200);
    return 1;
}
