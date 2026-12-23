/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02168c34();                         /* extern */

s32 func_020384d0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02168c34(M2C_FIELD(arg0, s32 *, 0xAC) + arg3);
    return arg2;
}
