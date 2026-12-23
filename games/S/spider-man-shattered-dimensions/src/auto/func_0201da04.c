/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d6ac();                         /* extern */
M2C_UNK func_0201d6e8();                         /* extern */
s32 func_020cb94c();                                /* extern */

void func_0201da04(s32 arg0) {
    if (func_020cb94c() != 0) {
        func_0201d6ac(arg0);
        return;
    }
    func_0201d6e8(arg0);
}
