/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201afac();                            /* extern */

void func_0201aba4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x160) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x164) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_0201afac();
}
