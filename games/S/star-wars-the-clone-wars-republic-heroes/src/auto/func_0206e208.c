/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206e208(void *arg0) {
    void *temp_r2;

    temp_r2                         = arg0 + 0xC + ((M2C_FIELD(arg0, s32 *, 8) - 1) << 6);
    M2C_FIELD(temp_r2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x20) & ~8);
    M2C_FIELD(temp_r2, s32 *, 8)    = (s32) (M2C_FIELD(temp_r2, s32 *, 8) & ~8);
}
