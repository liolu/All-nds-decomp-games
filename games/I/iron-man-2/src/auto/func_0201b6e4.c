/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b70c();                    /* extern */
M2C_UNK func_020210e0();                            /* extern */
s32 func_02021304();                             /* extern */

void func_0201b6e4(s32 arg0) {
    func_020210e0();
    if (func_02021304(arg0) == 0) {
        func_0201b70c(arg0, 0);
        return;
    }
    func_0201b70c(arg0, 1);
}
