#include "m2c.h"

M2C_UNK func_020031e0();               /* extern */
M2C_UNK func_0206d21c();                    /* extern */

void func_0200a838(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x18);
    func_0206d21c(temp_r4, M2C_FIELD(arg0, s32 *, 0) * 8);
    func_020031e0(temp_r5, temp_r4, M2C_FIELD(arg0, s32 *, 0) * 8);
    M2C_FIELD(arg0, u8 *, 0x14) = 0U;
}
