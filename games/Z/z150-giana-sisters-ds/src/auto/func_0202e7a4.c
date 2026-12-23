/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019580();                         /* extern */

s32 func_0202e7a4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02019580(M2C_FIELD(arg0, s32 *, 0xAC) + arg3);
    return arg2;
}
