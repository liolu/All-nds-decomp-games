/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02074f10();                 /* extern */

void func_02075200(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x18A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x18A) = 1U;
        var_r4                       = 0;
        do {
            if (M2C_FIELD((arg0 + (var_r4 * 0x1C)), u8 *, 0x148) == 0) {
                func_02074f10(arg0, var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    }
}
