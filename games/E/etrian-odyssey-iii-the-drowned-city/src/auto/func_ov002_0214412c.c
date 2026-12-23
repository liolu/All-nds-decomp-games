/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203cf04();                            /* extern */
void *func_ov002_021432e0();                        /* extern */
M2C_UNK func_ov002_02143e4c();                      /* extern */

void func_ov002_0214412c(void) {
    void *temp_r4;

    func_0203cf04();
    temp_r4 = func_ov002_021432e0();
    func_ov002_02143e4c();
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
}
