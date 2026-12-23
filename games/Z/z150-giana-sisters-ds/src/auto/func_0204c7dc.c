/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c210();      /* extern */

void func_0204c7dc(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0204c210(arg0 + 4, arg1, 1, arg2);
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
