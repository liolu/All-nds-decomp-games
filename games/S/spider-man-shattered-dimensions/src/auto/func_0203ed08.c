/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0203ed08(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                   = M2C_FIELD(arg1, void **, 0x60);
    temp_r2                   = temp_r1 + 0x44;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r1, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
