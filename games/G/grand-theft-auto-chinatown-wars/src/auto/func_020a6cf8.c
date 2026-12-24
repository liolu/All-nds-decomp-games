/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                           /* extern */

void func_020a6cf8(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r1;

    temp_r0                   = func_020a74d4(arg1);
    temp_r1                   = temp_r0 + 0x30;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
}
