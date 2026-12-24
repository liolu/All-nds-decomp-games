/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200185c();                             /* extern */

void *func_020184a4(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, u16 *, 0xE) = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = func_0200185c(M2C_FIELD(arg0, u16 *, 0xE));
    return arg0;
}
