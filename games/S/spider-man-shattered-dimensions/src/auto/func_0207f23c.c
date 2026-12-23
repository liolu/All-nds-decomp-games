/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa790();                /* extern */

void func_0207f23c(s32 *arg0, void *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x1A0) == 0) {
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 *, 0x1C) = 0x1800;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x1A0) <= 0xB) {
        *arg0 = 7;
        return;
    }
    if (func_020aa790(M2C_FIELD(arg1, void **, 0xC), 1, 1) == 0) {
        *arg0 = 0x7F;
        return;
    }
    *arg0 = 0xFF;
}
