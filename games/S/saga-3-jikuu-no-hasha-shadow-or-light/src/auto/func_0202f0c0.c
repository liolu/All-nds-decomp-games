/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0202f5e0();                              /* extern */

s32 func_0202f0c0(void) {
    void *temp_r0;

    temp_r0 = func_0202f5e0();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x30);
    }
    return -1;
}
