/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b2af8();                              /* extern */

void func_020b3b6c(s32 arg0, s16 arg1) {
    M2C_FIELD(func_020b2af8(), s16 *, 0x708) = arg1;
}
