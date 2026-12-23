/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02052600();                 /* extern */

void *func_020525a0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02052600(arg0, arg2);
    return arg0;
}
