/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014a94();              /* extern */
M2C_UNK func_02016698();                            /* extern */

void *func_020167c8(void *arg0, void *arg1) {
    func_02016698();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_02014a94(arg0, arg1);
    }
    return arg0;
}
