#include "m2c.h"

M2C_UNK func_020866b8();                            /* extern */
M2C_UNK func_02087048();                /* extern */

s32 func_02088ce4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_020866b8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0 != 0) {
        func_02087048(temp_r0, arg1);
    }
    return 1;
}
