/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021095c4();                              /* extern */

void func_0210915c(s32 arg0, s16 arg1) {
    M2C_FIELD(func_021095c4(), s32 *, 0x1C) = arg0;
    M2C_FIELD(func_021095c4(), s16 *, 0x1A) = arg1;
}
