/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ea210();                         /* extern */

s32 func_020427c8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020ea210(M2C_FIELD(arg0, s32 *, 0xAC) + arg3);
    return arg2;
}
