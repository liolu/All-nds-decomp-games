/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020195b4();               /* extern */
M2C_UNK func_02093e30();            /* extern */

void func_02094584(void *arg0, s32 arg1, s32 arg2) {
    func_02093e30(arg0, arg1, arg2 + 1);
    func_020195b4(M2C_FIELD(arg0, s32 *, 0xF0), arg1, arg2);
}
