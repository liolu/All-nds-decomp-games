/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020207c8();                            /* extern */

void *func_02053a6c(void *arg0) {
    func_020207c8();
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    return arg0;
}
