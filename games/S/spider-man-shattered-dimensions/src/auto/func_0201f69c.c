/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f6fc();                            /* extern */
s32 func_02110dd4();                       /* extern */
M2C_UNK func_02110e50();                   /* extern */

void func_0201f69c(void) {
    M2C_UNK sp0;

    if (func_02110dd4(&sp0) != 0) {
        func_02110e50(&sp0);
    }
    func_0201f6fc();
}
