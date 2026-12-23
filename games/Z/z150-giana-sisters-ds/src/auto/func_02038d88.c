/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015da4();                            /* extern */
M2C_UNK func_020164f0();                         /* extern */
s32 func_0201a83c();                                /* extern */

void func_02038d88(void) {
    if (func_0201a83c() == 0) {
        func_02015da4();
        func_020164f0(0);
    }
}
