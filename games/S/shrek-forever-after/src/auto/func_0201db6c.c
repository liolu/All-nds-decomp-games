/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201bf30();              /* extern */
M2C_UNK func_0201da3c();                            /* extern */

void *func_0201db6c(void *arg0, void *arg1) {
    func_0201da3c();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_0201bf30(arg0, arg1);
    }
    return arg0;
}
