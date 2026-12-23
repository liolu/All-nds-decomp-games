/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0202f5e0();                              /* extern */

s32 func_0202f0d4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0202f5e0();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x30) = arg2;
        return 1;
    }
    return 0;
}
