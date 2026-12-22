/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */

s32 func_0201d18c(void *arg0) {
    u32 temp_r2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    temp_r2 = M2C_FIELD(temp_r0, u16 *, 0x5C) * M2C_FIELD(temp_r0, u16 *, 0x5E);
    func_020060d8(M2C_FIELD(temp_r0, s32 *, 0x24), 0, (s32) (temp_r2 + (temp_r2 >> 0x1F)) >> 1);
    M2C_FIELD(arg0, s8 *, 0x27) = -1;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    return 1;
}
