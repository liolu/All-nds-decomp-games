/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_021432e0();                        /* extern */
void *func_ov002_02143934();                 /* extern */

void func_ov002_02143d8c(M2C_UNK arg0, s32 arg1) {
    s32 var_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4                      = func_ov002_021432e0();
    temp_r0                      = func_ov002_02143934(arg0);
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    if (arg1 != 0) {
        M2C_FIELD(temp_r0, s32 *, 4) = -0x87;
        var_r1                       = 2;
    } else {
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        var_r1                       = 1;
    }
    M2C_FIELD(temp_r0, s32 *, 0) = var_r1;
}
