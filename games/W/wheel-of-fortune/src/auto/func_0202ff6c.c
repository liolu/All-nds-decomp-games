/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac76c();                         /* extern */

s32 func_0202ff6c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020ac76c(M2C_FIELD(arg0, s32 *, 0xAC) + arg3);
    return arg2;
}
