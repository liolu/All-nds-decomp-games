/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201fe08();                         /* extern */
M2C_UNK func_0201fe84();                         /* extern */
M2C_UNK func_020210e0();                            /* extern */
s32 func_02021304();                             /* extern */

void func_0201fdbc(s32 arg0) {
    func_020210e0();
    if (func_02021304(arg0) == 0) {
        func_0201fe08(arg0);
        return;
    }
    func_0201fe84(arg0);
}
