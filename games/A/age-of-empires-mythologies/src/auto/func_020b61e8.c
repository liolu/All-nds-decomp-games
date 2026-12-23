/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
s32 func_020cc7f8();                        /* extern */
s32 func_020cc81c();                        /* extern */

void func_020b61e8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC)  = func_020cc7f8(arg1, func_02017714(0xC));
    M2C_FIELD(arg0, s32 *, 0x10) = func_020cc81c(arg1, 8);
}
