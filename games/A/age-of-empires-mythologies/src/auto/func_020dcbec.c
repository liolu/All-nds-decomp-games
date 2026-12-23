/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_020cc7f8();                         /* extern */

void func_020dcbec(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x5A) = func_020cc7f8(arg1, 2);
}
