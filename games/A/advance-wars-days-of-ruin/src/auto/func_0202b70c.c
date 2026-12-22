#include "m2c.h"

M2C_UNK func_02008cc8();  /* extern */
M2C_UNK func_0200ee10();                      /* extern */
M2C_UNK func_0200ee28();                      /* extern */

s32 func_0202b70c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_02008cc8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_0200ee10(arg0 + 8);
    func_0200ee28(arg0 + 0x14);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x24) | 2;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    return temp_r0;
}
