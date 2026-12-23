/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
s8 func_020de76c();                                 /* extern */

void func_020de780(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_020de6dc(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = func_020de76c();
}
