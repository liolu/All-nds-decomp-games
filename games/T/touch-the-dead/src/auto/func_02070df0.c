/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02070d4c();            /* extern */
s32 func_02072844();                   /* extern */
s32 func_02095208();                             /* extern */

void func_02070df0(void *arg0, s32 arg1, s32 arg2) {
    func_02070d4c(arg0, func_02072844(M2C_FIELD(arg0, s32 *, 0x20), arg1, func_02095208(arg1)), arg2);
}
