/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214bb64();                        /* extern */
M2C_UNK func_ov003_0214c3c8();               /* extern */

void func_ov003_0214c3f4(s32 arg0) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_ov003_0214bb64();
    if (temp_r0 == NULL) {
        return;
    }
    var_r1 = 1;
    if (arg0 != 0) {
        var_r1 = 3;
    }
    M2C_FIELD(temp_r0, s32 *, 0x1C) = var_r1;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    func_ov003_0214c3c8(0);
}
