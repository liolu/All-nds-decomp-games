/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02020010(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    M2C_FIELD(arg1, u8 *, 0xC7)  = (u8) M2C_FIELD((arg0 + (temp_r2 * 4)), u8 *, 0x14);
    return 0;
}
