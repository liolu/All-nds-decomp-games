/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();                    /* extern */
M2C_UNK func_02034dac();               /* extern */

void func_0203130c(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x2000) {
        var_r4 *= 2;
    }
    func_02003ea4(M2C_FIELD(arg0, s32 *, 0x18), var_r4);
    func_02034dac(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0xC), var_r4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & ~0x20) | 0x100);
}
