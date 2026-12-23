/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206dbf8();                              /* extern */

void func_020703d4(s32 arg0, void *arg1) {
    void *temp_r0;

    temp_r0                   = func_0206dbf8();
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0x28);
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 0x2C);
}
