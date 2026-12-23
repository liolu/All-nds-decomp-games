/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02083cf4(void *arg0) {
    u16 temp_r0;
    u16 temp_r2;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x82);
    temp_r2 = 0xC000 & temp_r0;
    if (temp_r2 == 0x8000) {
        return 0 - (temp_r0 & 0x1F);
    }
    if (temp_r2 == (0x8000U >> 1)) {
        return temp_r0 & 0x1F;
    }
    return 0;
}
