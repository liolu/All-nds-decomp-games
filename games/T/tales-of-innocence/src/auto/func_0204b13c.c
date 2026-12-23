/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204617c();                             /* extern */

s32 func_0204b13c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg2 + (func_0204617c(((1 << arg3) - 1) & arg1) * M2C_FIELD(arg0, u16 *, 0x810));
}
