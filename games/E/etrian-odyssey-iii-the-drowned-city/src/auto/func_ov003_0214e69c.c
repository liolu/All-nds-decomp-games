/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_ov003_0214df94();                        /* extern */

void func_ov003_0214e69c(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0214df94();
    if (M2C_FIELD(temp_r0, s32 *, 0x7C) != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x7C) = func_0201d960(4, 1, 1);
}
