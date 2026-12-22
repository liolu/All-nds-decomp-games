#include "m2c.h"

M2C_UNK func_020026cc();                    /* extern */
M2C_UNK func_020027cc();                            /* extern */
M2C_UNK func_020029f4();                     /* extern */

void func_02002da0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020027cc();
    func_020029f4(arg1);
    if (temp_r4 == 0) {
        return;
    }
    func_020026cc(temp_r5, temp_r4);
}
