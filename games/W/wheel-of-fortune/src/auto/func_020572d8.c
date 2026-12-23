/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u8 func_020572d8(void *arg0, s32 **arg1) {
    s32 *temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0x28C) != 0) {
        temp_r3 = *arg1;
        if (temp_r3 != NULL) {
            *temp_r3 = M2C_FIELD(arg0, s32 *, 0x284);
        }
    }
    return M2C_FIELD(arg0, u8 *, 0x28C);
}
