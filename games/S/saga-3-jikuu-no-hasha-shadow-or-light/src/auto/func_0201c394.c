/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201be70();  /* extern */

void *func_0201c394(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = arg0 + 0x24;
    func_0201be70(arg0, 0x46524D48, temp_r4 + 0xC, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    return arg0;
}
