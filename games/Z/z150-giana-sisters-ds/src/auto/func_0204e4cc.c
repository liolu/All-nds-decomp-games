/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204e4ec();                            /* extern */

void func_0204e4cc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0204e4ec();
    M2C_FIELD(arg0, s8 *, 8)    = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0)   = arg2;
    M2C_FIELD(arg0, s32 *, 4)   = arg3;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
}
