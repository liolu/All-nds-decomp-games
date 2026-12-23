/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020177fc();            /* extern */
M2C_UNK func_02017824();            /* extern */

void func_0202e74c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020177fc(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xAC) + arg3, 0);
    func_02017824(arg0 + 0x64, arg1, arg2);
}
