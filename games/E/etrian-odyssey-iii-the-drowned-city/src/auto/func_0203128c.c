/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();                    /* extern */
M2C_UNK func_02034be8();               /* extern */

void func_0203128c(void *arg0) {
    func_02003ea4(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x20));
    func_02034be8(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & ~0x10) | 0x80);
}
