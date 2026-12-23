/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02057ce4(void *arg0) {
    void *temp_r1;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x4C) << 0x1E) >> 0x1F) == 1) {
        temp_r1 = M2C_FIELD(arg0, void **, 4);
        if ((M2C_FIELD(temp_r1, u8 *, 2) == 0) && (M2C_FIELD(temp_r1, u16 *, 0) != 0)) {
            return 1;
        }
    }
    return 0;
}
