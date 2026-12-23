/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041e4c();                 /* extern */
s32 func_02041e88();                     /* extern */
s32 func_02042630();                             /* extern */
M2C_UNK func_0204279c();                            /* extern */

s32 func_020427fc(void *arg0) {
    func_02041e4c(arg0, func_02041e88(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02042630(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0204279c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
