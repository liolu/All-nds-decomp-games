/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02080c5c();                              /* extern */

s32 func_02081a94(s32 arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_02080c5c();
    if (temp_r0 != NULL) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x30);
        if (temp_r0_2 < 6) {
            if (arg0 < temp_r0_2) {
                var_r4 = 1;
            }
        } else {
            var_r4 = 1;
        }
    }
    return var_r4;
}
