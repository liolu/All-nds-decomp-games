/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019e48();                             /* extern */

void func_02019e2c(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                        = func_02019e48(arg1);
    M2C_FIELD(arg0, s32 *, 0x1484) = 1;
    M2C_FIELD(arg0, s32 *, 0x1488) = temp_r0;
}
