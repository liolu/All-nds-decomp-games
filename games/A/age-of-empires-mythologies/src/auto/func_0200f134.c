/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f18c();                            /* extern */

s32 func_0200f134(void *arg0, s32 arg1) {
    func_0200f18c();
    return M2C_FIELD(arg0, s32 *, 0x1C) + (0x14 * arg1);
}
