/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207b98c();                            /* extern */

void func_ov003_02158d1c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    func_0207b98c();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
