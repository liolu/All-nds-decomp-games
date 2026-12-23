/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02083f18(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x7C);
    if (0x80 & temp_r2) {
        return 0 - (0x1F & M2C_FIELD(arg0, u16 *, 0x80));
    }
    if (0xC0 & temp_r2) {
        return 0x1F & M2C_FIELD(arg0, u16 *, 0x80);
    }
    return 0;
}
