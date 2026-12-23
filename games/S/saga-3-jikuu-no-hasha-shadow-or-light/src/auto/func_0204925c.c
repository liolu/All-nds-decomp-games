/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204925c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x19C);
    if ((((u32) (temp_r1 << 0xE) >> 0x1F) != 0) || (((u32) (temp_r1 << 0xD) >> 0x1F) != 0) ||
        (((u32) (temp_r1 << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
