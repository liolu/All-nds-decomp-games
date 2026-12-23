/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214761c();                        /* extern */
M2C_UNK func_ov003_02147d44();                      /* extern */

void func_ov003_02148060(void) {
    void *temp_r4;

    if (func_ov003_0214761c() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov003_0214761c(), s32 *, 0x40) == 0) {
        return;
    }
    temp_r4 = func_ov003_0214761c();
    func_ov003_02147d44();
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s32 *, 4)    = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
}
