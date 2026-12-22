/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0208ceec();                   /* extern */

void func_020c6ea4(void *arg0) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 4) <= 0) {
        return;
    }
    do {
        temp_r0 = func_0208ceec(arg0, var_r5);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s8 *, 0x1A) = 0;
        }
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 4));
}
