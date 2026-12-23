/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_ov003_0214df94();                        /* extern */

void func_ov003_0214e5fc(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0214df94();
    if (M2C_FIELD(temp_r0, s32 *, 0x78) != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x78) = func_0201d960(5, 5, 1);
}
