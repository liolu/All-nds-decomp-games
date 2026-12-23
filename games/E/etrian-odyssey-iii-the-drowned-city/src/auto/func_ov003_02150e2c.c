/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
void *func_ov003_02150884();                        /* extern */

void func_ov003_02150e2c(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02150884();
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        return;
    }
    func_0201db4c();
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
}
