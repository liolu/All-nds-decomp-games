/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205d120();                             /* extern */
s8 func_0205d558();                              /* extern */
s32 func_0205d710();                          /* extern */

s32 func_0205da2c(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xD16) != 0) && (func_0205d120(2) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xD11) = func_0205d558(0);
        return 5;
    }
    if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) < 1U) {
        return func_0205d710(arg0);
    }
    return 6;
}
