/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0202f218();                              /* extern */

void func_020b36a0(s32 arg0, void *arg1) {
    M2C_FIELD(func_0202f218(), s8 *, 4) = 1;
    M2C_FIELD(func_0202f218(), u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 9);
}
