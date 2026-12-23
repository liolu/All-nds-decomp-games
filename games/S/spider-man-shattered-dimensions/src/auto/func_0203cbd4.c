/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0203cbd4(s32 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x3F) != 0) {
        *arg0 = 0xD;
        return;
    }
    *arg0 = 9;
}
