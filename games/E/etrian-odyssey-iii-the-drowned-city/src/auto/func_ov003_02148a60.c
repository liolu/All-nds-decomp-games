/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b3970();                              /* extern */

void func_ov003_02148a60(s32 arg0) {
    s8 var_r1;
    void *temp_r0;

    temp_r0 = func_020b3970();
    if (temp_r0 == NULL) {
        return;
    }
    var_r1 = 1;
    if (arg0 != 1) {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r0, s8 *, 0x57) = var_r1;
}
