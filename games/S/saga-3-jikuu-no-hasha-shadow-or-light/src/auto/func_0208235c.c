/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208235c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (((u32) (temp_r0 << 0x1E) >> 0x1F) != 0) {
        if ((((u32) (temp_r0 << 0x17) >> 0x1F) == 0) && (((u32) (temp_r0 << 0x1B) >> 0x1F) == 0) &&
            (((u32) (temp_r0 << 0x19) >> 0x1F) == 0) && (((u32) (temp_r0 << 0x14) >> 0x1F) == 0) &&
            (((u32) (temp_r0 << 0x13) >> 0x1F) == 0) && (((u32) (temp_r0 << 0x18) >> 0x1F) == 0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
