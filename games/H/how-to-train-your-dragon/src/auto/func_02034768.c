/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cd00c();                         /* extern */

s32 func_02034768(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020cd00c(M2C_FIELD(arg0, s32 *, 0xA4) + arg3);
    return arg2;
}
