/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200164c();        /* extern */

void func_020202bc(void *arg0) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x12);
    if (((temp_r2 == 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= 0xE00000)) ||
        ((temp_r2 == 6) && ((s32) M2C_FIELD(arg0, s32 *, 0x18) <= 0x200000))) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        return;
    }
    func_0200164c(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0xC), temp_r2, M2C_FIELD(arg0, s32 *, 0x14));
}
