/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012054();                          /* extern */

void func_020120c8(s32 *arg0, void *arg1) {
    if (func_02012054(arg1) != 0) {
        *arg0 = 0x1000;
        return;
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x10);
}
