/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020d07e4();                         /* extern */

void func_020d0cf0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8) = 1;
    func_020d07e4(M2C_FIELD(arg0, s32 *, 0xC));
}
