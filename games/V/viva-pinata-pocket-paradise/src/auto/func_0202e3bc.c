/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff867c();                                /* extern */

void func_0202e3bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (arg1 + func_01ff867c());
    M2C_FIELD(arg0, s8 *, 0x98)  = 1;
}
