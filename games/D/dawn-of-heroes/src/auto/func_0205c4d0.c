/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205c42c();                           /* extern */
s8 func_0205c4bc();                                 /* extern */

void func_0205c4d0(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_0205c42c(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = func_0205c4bc();
}
