/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204a7b4();             /* extern */
s32 func_02076de4();                         /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02148ca4(void) {
    u32 temp_r4;
    void *temp_r0;

    temp_r4                          = func_02076de4(0) << 0x10;
    temp_r0                          = func_ov001_02146a14();
    M2C_FIELD(temp_r0, u16 *, 0x14C) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x14C) | (temp_r4 >> 0x10));
    func_0204a7b4(temp_r0 + 0x10, 0x2000);
    return 1;
}
