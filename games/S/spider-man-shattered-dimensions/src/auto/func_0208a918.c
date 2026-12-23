/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa790();                /* extern */

void func_0208a918(s32 *arg0, void *arg1) {
    u8 temp_r0;

    if (func_020aa790(M2C_FIELD(arg1, void **, 0xC), 1, 1) != 0) {
        *arg0 = 0xFF;
        return;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), u8 *, 0x25);
    if (temp_r0 == 2) {
        *arg0 = 0x7F;
        return;
    }
    if (temp_r0 == 1) {
        *arg0 = 0x1F;
        return;
    }
    *arg0 = 1;
}
