/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02053e84(s32 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x2C) != 0) {
        *arg0 = M2C_FIELD(arg1, s32 *, 0x30);
        return;
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x5C);
}
