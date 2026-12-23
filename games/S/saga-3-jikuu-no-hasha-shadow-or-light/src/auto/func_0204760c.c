/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204760c(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x9C) <= temp_r2) && ((s32) M2C_FIELD(arg0, s32 *, 0xA4) <= temp_r2)) {
        M2C_FIELD(arg0, s32 *, 0xCC) = temp_r2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0x60)(arg0, 1);
        return 1;
    }
    return 0;
}
