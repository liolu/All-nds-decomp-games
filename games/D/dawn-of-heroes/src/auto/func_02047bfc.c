/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02047c34();                      /* extern */
void *func_02047c5c();                      /* extern */

void func_02047bfc(s32 arg0, void *arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                   = func_02047c5c(arg0, arg2);
    temp_r0_2                 = func_02047c34(arg0, M2C_FIELD(temp_r0, u16 *, 2));
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(temp_r0, s16 *, 4) + M2C_FIELD(temp_r0_2, s16 *, 4));
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s16 *, 6) + M2C_FIELD(temp_r0_2, s16 *, 6));
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(temp_r0, s16 *, 8) + M2C_FIELD(temp_r0_2, s16 *, 8));
}
