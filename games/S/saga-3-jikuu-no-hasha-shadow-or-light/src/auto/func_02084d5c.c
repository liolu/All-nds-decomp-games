/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */
void *func_0208edf4();                              /* extern */

s32 func_02084d5c(void) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0208edf4();
    temp_r4 = func_0204d5ac(M2C_FIELD(temp_r0, s32 *, 0x40) + 0x30, 0x12);
    if ((func_0204d5ac(M2C_FIELD(temp_r0, s32 *, 0x40) + 0x30, 0x11) | temp_r4) != 0) {
        return 1;
    }
    return 0;
}
