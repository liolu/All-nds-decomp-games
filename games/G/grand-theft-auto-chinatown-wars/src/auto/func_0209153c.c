/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020915d8();                      /* extern */
s16 func_020915e4();                     /* extern */

void func_0209153c(s32 *arg0, void *arg1) {
    s32 temp_r6;
    void *temp_r4;

    M2C_FIELD(arg1, u16 *, 6)    = (u16) M2C_FIELD(func_020915d8(*arg0, 0), u16 *, 6);
    temp_r6                      = *arg0;
    temp_r4                      = func_020915d8(temp_r6, 0);
    M2C_FIELD(temp_r4, s16 *, 6) = func_020915e4(temp_r6, arg1);
}
