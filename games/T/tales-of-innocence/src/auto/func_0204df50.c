/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046a4c();            /* extern */
s32 func_0204c3d0();                             /* extern */

s32 func_0204df50(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0204c3d0(arg1);
    func_02046a4c(M2C_FIELD(arg0, s32 *, 0xA4), arg0 + 0xA8, 0x40);
    return 1;
}
