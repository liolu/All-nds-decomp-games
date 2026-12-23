/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208a230(void *arg0) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 9);
    if (((u32) (temp_r2 << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, u8 *, 9) = (u8) (temp_r2 & ~1);
    }
}
