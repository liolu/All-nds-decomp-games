/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
s32 func_020b47f4();                                /* extern */
void *func_ov002_021434fc();                        /* extern */

void func_ov002_02143908(void) {
    void *temp_r4;

    if (func_0203cf04() == 0) {
        return;
    }
    temp_r4                         = func_ov002_021434fc();
    M2C_FIELD(temp_r4, s32 *, 0x10) = func_020b47f4();
    M2C_FIELD(temp_r4, s32 *, 0x14) = func_020b47f4();
}
