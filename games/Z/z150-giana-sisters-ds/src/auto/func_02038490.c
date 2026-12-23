/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ab98();               /* extern */

void func_02038490(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    func_0202ab98(arg1, arg2, 0);
}
