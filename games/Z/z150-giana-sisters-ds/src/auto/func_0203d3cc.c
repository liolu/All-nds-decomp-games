/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201520c();                                /* extern */
M2C_UNK func_020164c4();                            /* extern */
M2C_UNK func_020165fc();               /* extern */

void func_0203d3cc(void) {
    func_020165fc(0xC, 0, 0);
    if (func_0201520c() != 0) {
        func_020164c4();
    }
}
