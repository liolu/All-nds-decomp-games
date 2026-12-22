/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
void *func_020b4cf0();                              /* extern */

void func_020b51d0(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 0) {
        return;
    }
    func_0201db4c();
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
}
