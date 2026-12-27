#include "m2c.h"

s32 func_02086550();                /* extern */
M2C_UNK func_02088678();        /* extern */

void func_020868a8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        return;
    }
    temp_r0                      = func_02086550(arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    func_02088678(temp_r0, arg0, arg1);
}
