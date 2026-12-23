/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020168ac();                            /* extern */

void func_02016e28(void *arg0, void *arg1, s32 arg2) {
    func_020168ac();
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
