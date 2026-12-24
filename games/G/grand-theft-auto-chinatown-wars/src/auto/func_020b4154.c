/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74c8();                           /* extern */

void func_020b4154(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r1;

    temp_r0                   = func_020a74c8(arg1);
    temp_r1                   = temp_r0 + 0x68;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x68);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
}
