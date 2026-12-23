/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aa4e0(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                      = M2C_FIELD(arg1, void **, 0x28);
    temp_r2                      = temp_r1 + 0x18;
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(temp_r1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(temp_r2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r2, s32 *, 0x14);
}
