/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210cd64();                           /* extern */
s8 func_0210cdf4();                                 /* extern */

void func_0210ce08(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_0210cd64(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = func_0210cdf4();
}
