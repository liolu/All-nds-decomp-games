/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228283c();                        /* extern */
s32 func_ov003_02283544();                  /* extern */

void *func_ov003_02282efc(s32 arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *var_r4;

    temp_r0   = func_ov003_0228283c();
    temp_r0_2 = temp_r0 + 0x1000;
    var_r4    = NULL;
    temp_r1   = M2C_FIELD(temp_r0, void **, 0x12C4);
    if (arg0 == 0) {
        return NULL;
    }
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0_2, u32 *, 0x2C8) > 0xCU)) {
        var_r4 = M2C_FIELD(temp_r1, void **, 4);
        if (var_r4 != NULL) {
        loop_5:
            if (func_ov003_02283544(var_r4 + 0x14, arg0) == 0) {
                var_r4 = M2C_FIELD(var_r4, void **, 0xC);
                if (var_r4 != NULL) {
                    goto loop_5;
                }
            }
        }
    }
    return var_r4;
}
