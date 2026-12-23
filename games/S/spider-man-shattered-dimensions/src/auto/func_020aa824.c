/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aa824(s16 *arg0, void *arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 0x28);
    *arg0   = M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), s16 *, 0x1C) - M2C_FIELD(temp_r3, s16 *, 0xC0);
}
