/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b2c();                   /* extern */

void func_02123888(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)     = func_02110b2c(4, 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
}
