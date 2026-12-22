#include "m2c.h"

M2C_UNK func_020026cc();                    /* extern */
M2C_UNK func_020027cc();                            /* extern */

void func_02002d6c(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_020027cc();
    if (temp_r4 == 0) {
        return;
    }
    func_020026cc(temp_r5, temp_r4);
}
