/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020191e0();            /* extern */
M2C_UNK func_02019208();            /* extern */

void func_02026e1c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020191e0(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xAC) + arg3, 0);
    func_02019208(arg0 + 0x64, arg1, arg2);
}
