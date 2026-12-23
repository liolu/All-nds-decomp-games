/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02042284();                           /* extern */

void func_02042270(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                   = func_02042284(arg1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
}
