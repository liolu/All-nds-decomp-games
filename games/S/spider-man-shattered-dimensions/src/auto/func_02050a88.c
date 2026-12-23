/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa790();                /* extern */

void func_02050a88(s32 *arg0, void *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x1A0) == 0) {
        *arg0 = 1;
        return;
    }
    if (func_020aa790(M2C_FIELD(arg1, void **, 0xC), 1, 1) != 0) {
        *arg0 = 0xFF;
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), u8 *, 0x25) == 2) {
        *arg0 = 0x7F;
        return;
    }
    *arg0 = 0x1F;
}
