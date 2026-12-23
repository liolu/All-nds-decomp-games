/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020208f0();                         /* extern */
M2C_UNK func_020208fc();                         /* extern */
M2C_UNK func_020210e0();                            /* extern */
s32 func_02021304();                             /* extern */

void func_020208b8(s32 arg0) {
    func_020210e0();
    if (func_02021304(arg0) == 0) {
        func_020208f0(arg0);
        return;
    }
    func_020208fc(arg0);
}
