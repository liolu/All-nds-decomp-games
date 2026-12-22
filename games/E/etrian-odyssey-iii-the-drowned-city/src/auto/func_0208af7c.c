/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208ac8c();                                /* extern */
void *func_0208ac9c();                      /* extern */

void func_0208af7c(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *temp_r0_2;

    temp_r0 = func_0208ac8c();
    if (temp_r0 == 0) {
        return;
    }
    var_r5 = 0;
    do {
        temp_r0_2 = func_0208ac9c(temp_r0, var_r5);
        var_r5 += 1;
        M2C_FIELD(temp_r0_2, s32 *, 0x28) = arg0;
    } while (var_r5 < 2);
}
