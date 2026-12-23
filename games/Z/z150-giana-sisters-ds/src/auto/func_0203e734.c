/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203e734(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x4BC);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x14)(temp_r0, 3) == 0) {
        return 1;
    }
    return 0;
}
