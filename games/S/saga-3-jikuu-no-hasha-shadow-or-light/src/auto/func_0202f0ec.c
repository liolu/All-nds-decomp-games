/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0202f5e0();                              /* extern */

s32 func_0202f0ec(void) {
    void *temp_r0;

    temp_r0 = func_0202f5e0();
    if (temp_r0 != NULL) {
        if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x38) << 0x1F) >> 0x1F) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
