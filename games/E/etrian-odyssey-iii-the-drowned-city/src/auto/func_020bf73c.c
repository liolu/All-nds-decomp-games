/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
void *func_020bf2a8();                              /* extern */

void func_020bf73c(void) {
    void *temp_r0;

    temp_r0 = func_020bf2a8();
    if (M2C_FIELD(temp_r0, s32 *, 0x20) == 0) {
        return;
    }
    func_0201db4c();
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
}
