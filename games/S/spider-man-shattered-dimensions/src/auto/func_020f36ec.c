/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f3710();                          /* extern */

void func_020f36ec(s32 *arg0, void *arg1) {
    if (func_020f3710(arg1) == 0) {
        *arg0 = 0;
        return;
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0) + (M2C_FIELD(arg1, s32 *, 4) * 0x10) + 8;
}
