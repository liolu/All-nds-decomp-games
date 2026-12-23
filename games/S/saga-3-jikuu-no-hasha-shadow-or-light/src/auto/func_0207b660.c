/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0207af0c();                      /* extern */
s32 func_020a57b4();                                /* extern */

s32 func_0207b660(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0207af0c(func_020a57b4(), arg1);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 4) != 0) &&
        (((u32) (M2C_FIELD(temp_r0, s32 *, 0x14) << 6) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
