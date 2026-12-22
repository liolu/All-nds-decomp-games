/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02037024();                             /* extern */
s32 func_020c463c();                                /* extern */

void func_020c4904(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r1;

    temp_r4 = func_020c463c();
    var_r5  = 0;
    do {
        temp_r0 = func_02037024((u16) (var_r5 + 1));
        temp_r1 = temp_r4 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xC20) = temp_r0;
    } while (var_r5 < 4);
}
