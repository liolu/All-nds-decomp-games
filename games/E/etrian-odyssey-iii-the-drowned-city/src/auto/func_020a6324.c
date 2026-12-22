/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
M2C_UNK func_020a5e38();                            /* extern */
s32 *func_020a9314();                            /* extern */

void func_020a6324(void) {
    s32 *temp_r0;
    s32 var_r6;

    func_020a5e38();
    var_r6 = 0;
    do {
        temp_r0 = func_020a9314(var_r6);
        if (*temp_r0 != 0) {
            func_0201db4c();
            *temp_r0 = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 3);
}
