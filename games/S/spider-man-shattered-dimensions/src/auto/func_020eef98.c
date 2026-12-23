/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                 /* extern */

void *func_020eef98(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_0203a05c(arg0 + 4, arg2);
    M2C_FIELD(arg0, s8 *, 0x10) = arg3;
    return arg0;
}
