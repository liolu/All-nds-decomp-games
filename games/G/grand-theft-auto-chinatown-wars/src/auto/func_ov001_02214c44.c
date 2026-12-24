/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov001_022157c4();                /* extern */

void func_ov001_02214c44(s32 arg0) {
    void *temp_r0;

    temp_r0                      = func_ov001_022157c4(((arg0 + 1) * 4) + 8, 4);
    M2C_FIELD(temp_r0, s16 *, 0) = (s16) (arg0 + 1);
    M2C_FIELD(temp_r0, s8 *, 2)  = 0;
    M2C_FIELD(temp_r0, s8 *, 3)  = 0;
}
