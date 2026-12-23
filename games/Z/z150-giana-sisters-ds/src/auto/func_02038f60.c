/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015f1c();                            /* extern */
s32 func_0201a83c();                                /* extern */
M2C_UNK func_02039214();                      /* extern */

void func_02038f60(void *arg0) {
    if (func_0201a83c() == 0) {
        func_02015f1c();
    }
    func_02039214(arg0);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
}
