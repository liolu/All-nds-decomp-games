/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffea74();                             /* extern */
s32 func_01ffead0();                             /* extern */

s32 func_0207d1ec(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_01ffea74(M2C_FIELD(arg0, u16 *, 0x10));
    return (func_01ffead0(M2C_FIELD(arg0, u16 *, 0x12)) << 5) | (temp_r4 << 8) |
           ((u32) (M2C_FIELD(arg0, u16 *, 0xA) << 0x1E) >> 0x1B) | M2C_FIELD(arg0, u16 *, 8);
}
