/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203df68();                                /* extern */
void *func_ov002_021421f4();                 /* extern */

void func_ov002_021424dc(M2C_UNK arg0) {
    void *temp_r0;

    if (func_0203df68() == 1) {
        return;
    }
    temp_r0 = func_ov002_021421f4(arg0);
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 8) - 1) > 1U) {
        M2C_FIELD(temp_r0, s32 *, 8)    = 1;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    }
}
