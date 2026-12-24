/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d047c();                 /* extern */

s32 func_020d1e6c(void *arg0) {
    func_020d047c(arg0, 1);
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    return 1;
}
