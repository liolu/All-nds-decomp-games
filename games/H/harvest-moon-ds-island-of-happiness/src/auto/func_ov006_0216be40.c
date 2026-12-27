#include "m2c.h"

s32 func_0203c7e8();                             /* extern */

void func_ov006_0216be40(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                      = func_0203c7e8(arg1 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r0 + (0x20 - (temp_r0 & 0x1F)));
}
