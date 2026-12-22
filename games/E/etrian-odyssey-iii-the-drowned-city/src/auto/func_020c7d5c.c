/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02079b6c(); /* extern */
s32 func_02079c88(); /* extern */
M2C_UNK func_0207be10();           /* extern */
M2C_UNK func_0207be2c();                     /* extern */
M2C_UNK func_0207be48();                         /* extern */
M2C_UNK func_0207be64();                /* extern */

s32 func_020c7d5c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02079b6c(arg0 + 0x2E, 4, 0x1F, 0, M2C_FIELD(arg0, s32 *, 0x14));
    if (temp_r0 != 0) {
        func_0207be48(M2C_FIELD(arg0, s32 *, 4));
        func_0207be64(M2C_FIELD(arg0, s32 *, 4), 3);
    } else {
        func_0207be2c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 0x2E));
    }
    temp_r4                      = temp_r0 & func_02079c88(arg0 + 0x10, 4, 0x4F, 0, M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    func_0207be10(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), 0x5B);
    return temp_r4;
}
