/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _u32_div_f();
void func_02033c20(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x210) = (u8) ((7 & (u8) _u32_div_f(arg1, 0x14)) | (M2C_FIELD(arg0, u8 *, 0x210) & ~7));
}
