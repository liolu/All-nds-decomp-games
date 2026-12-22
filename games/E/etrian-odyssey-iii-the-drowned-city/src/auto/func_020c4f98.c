/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020b946c();               /* extern */
s32 func_020c48f4();                                /* extern */

void func_020c4f98(M2C_UNK arg0) {
    s32 *temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_020b946c(arg0, 0);
    if ((*temp_r0 & 4) && (func_020c48f4() == 0)) {
        *temp_r0 = 0;
        return;
    }
    if (func_020c48f4() == 0) {
        return;
    }
    temp_r0_2 = *temp_r0;
    if (!(temp_r0_2 & 4)) {
        *temp_r0 = temp_r0_2 | 4;
    }
}
