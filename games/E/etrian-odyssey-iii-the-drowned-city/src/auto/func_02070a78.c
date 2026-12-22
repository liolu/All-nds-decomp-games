/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
s32 *func_020709fc();                            /* extern */

void func_02070a78(void) {
    s32 *temp_r0;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r0 = func_020709fc(var_r6);
        if (*temp_r0 != 0) {
            func_0201db4c();
            *temp_r0 = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 3);
}
