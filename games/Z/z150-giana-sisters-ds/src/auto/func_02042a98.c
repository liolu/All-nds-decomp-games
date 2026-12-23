/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02042aa4();                            /* extern */

void func_02042a98(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    func_02042aa4();
}
