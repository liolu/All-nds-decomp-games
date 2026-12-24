/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f3f4();                 /* extern */
s32 func_02093350();                                /* extern */
s32 func_02093738();                             /* extern */

void func_02093328(void *arg0) {
    if (func_02093350() == 0) {
        func_0201f3f4(arg0 + 0x68, 0x1E * func_02093738(M2C_FIELD(arg0, s32 *, 0x7C)));
        M2C_FIELD(arg0, s8 *, 0x83) = 1;
    }
}
