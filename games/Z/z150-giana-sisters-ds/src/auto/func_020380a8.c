/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038328();                            /* extern */

void func_020380a8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_02038328();
}
