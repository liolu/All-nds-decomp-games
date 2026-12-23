/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f378c();                          /* extern */

void func_020f3764(s32 *arg0, void *arg1) {
    if (func_020f378c(arg1) == 0) {
        *arg0 = 0;
        return;
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0) + (0x148 * M2C_FIELD(arg1, s32 *, 4)) + 8;
}
