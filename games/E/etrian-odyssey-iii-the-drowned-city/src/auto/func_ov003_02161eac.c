/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0215ca5c();                        /* extern */

void func_ov003_02161eac(void) {
    s32 var_r3;
    void *temp_r0;

    temp_r0 = func_ov003_0215ca5c();
    var_r3  = 0;
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x844) <= 0) {
        return;
    }
    do {
        M2C_FIELD((temp_r0 + (var_r3 * 4)), s16 *, 0x30) = 0;
        var_r3 += 1;
    } while (var_r3 < (s32) M2C_FIELD(temp_r0, s32 *, 0x844));
}
