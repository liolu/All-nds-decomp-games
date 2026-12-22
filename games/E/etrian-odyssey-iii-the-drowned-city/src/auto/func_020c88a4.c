/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207b98c();                            /* extern */

void func_020c88a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0207b98c();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
