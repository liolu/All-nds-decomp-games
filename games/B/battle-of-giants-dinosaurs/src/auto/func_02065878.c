/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02065878(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x64) + ((u32) ((M2C_FIELD(arg1, u8 *, 0x9E) + 1) << 0x18) >> 0x16);
}
