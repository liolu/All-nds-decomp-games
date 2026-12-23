/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020168d8(void *arg0, void *arg1, s32 arg2) {
    void *temp_r2;

    temp_r2                   = M2C_FIELD(arg1, s32 *, 4) + (0x1C * arg2);
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(temp_r2, u16 *, 0xA);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(temp_r2, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(temp_r2, u16 *, 0xE);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(temp_r2, u16 *, 0x10);
}
