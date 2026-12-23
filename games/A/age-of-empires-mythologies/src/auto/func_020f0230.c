/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ef9d4();                              /* extern */

u16 func_020f0230(void) {
    void *temp_r0;

    temp_r0 = func_020ef9d4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        return M2C_FIELD(temp_r0, u16 *, 0x38);
    }
    return 0U;
}
