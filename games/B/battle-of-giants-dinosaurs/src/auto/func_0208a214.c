/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020b62a0;

void func_0208a214(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 9) << 0x1F) >> 0x1F) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(data_020b62a0, s32 *, 4));
    }
}
