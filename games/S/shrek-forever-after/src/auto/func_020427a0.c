/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204168c();                             /* extern */
M2C_UNK func_020ea210();            /* extern */

s32 func_020427a0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xAC) = func_0204168c(arg1);
    func_020ea210(M2C_FIELD(arg0, s32 *, 0xAC), arg0 + 0xB0, 0x40);
    return 1;
}
