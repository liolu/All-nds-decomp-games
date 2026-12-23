/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129808();                             /* extern */

void func_020c1748(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = func_02129808(0x78);
}
