#include "m2c.h"

s32 func_02086590();                         /* extern */
M2C_UNK func_020870cc();                 /* extern */

void func_02088fe8(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        return;
    }
    temp_r0                      = func_02086590(arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    func_020870cc(temp_r0, arg0);
}
