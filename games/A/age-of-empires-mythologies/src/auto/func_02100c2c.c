/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee928();                   /* extern */

void func_02100c2c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)     = func_020ee928(4, 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
}
