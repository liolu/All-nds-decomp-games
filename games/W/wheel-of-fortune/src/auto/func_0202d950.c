/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0202d950(void *arg0) {
    void *temp_r3;

    temp_r3 = arg0 + M2C_FIELD(arg0, u16 *, 0xC);
    if (M2C_FIELD(arg0, u16 *, 0xE) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0) == 0x30585442) {
            return arg0 + M2C_FIELD(temp_r3, s32 *, 0);
        }
        return NULL;
    }
    return arg0 + M2C_FIELD(temp_r3, s32 *, 4);
}
