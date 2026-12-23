/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                 /* extern */

void func_020ed778(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg2;
    func_0203a05c(arg0 + 4, arg3);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg1;
}
