/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203f2b8(void *arg0, s32 *arg1) {
    s32 *temp_r2;
    s32 temp_r1;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x144) << 0x1F) >> 0x1F) != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 **, 0x94);
        if (temp_r2 != NULL) {
            temp_r1                       = *arg1;
            *temp_r2                      = temp_r1;
            M2C_FIELD(arg0, s32 *, 0x138) = temp_r1;
            return 1;
        }
    }
    return 0;
}
