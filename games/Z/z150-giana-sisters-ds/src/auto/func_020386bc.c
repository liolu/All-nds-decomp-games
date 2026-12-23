/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b3d4();               /* extern */

void func_020386bc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
    func_0202b3d4(arg1, arg2, 0);
}
