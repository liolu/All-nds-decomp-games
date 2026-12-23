/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f6fd4();                 /* extern */

void func_020f6cc0(void *arg0, s32 *arg1, s32 arg2) {
    func_020f6fd4(arg0, arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) *arg1;
}
