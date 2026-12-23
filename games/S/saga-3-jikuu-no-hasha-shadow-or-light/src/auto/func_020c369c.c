/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0203d6b4();                           /* extern */

s32 func_020c369c(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0203d6b4(arg0 + 0xC0);
    if (temp_r0 != NULL) {
        if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x44) << 0x1E) >> 0x1F) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
