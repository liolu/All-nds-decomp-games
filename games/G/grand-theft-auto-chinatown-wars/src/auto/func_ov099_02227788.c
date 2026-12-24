/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                            /* extern */
M2C_UNK func_020a2a3c();               /* extern */
M2C_UNK func_020aa740();                         /* extern */

void *func_ov099_02227788(void *arg0) {
    func_020a297c();
    func_020aa740(arg0 + 8);
    func_020a2a3c(arg0 + 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    return arg0;
}
