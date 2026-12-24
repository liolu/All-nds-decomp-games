/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                         /* extern */
M2C_UNK func_020a2a3c();               /* extern */

s32 func_ov000_02212158(s32 arg0) {
    func_020a1984();
    func_020a1984(arg0 + 0x10);
    func_020a2a3c(arg0 + 0x14, 0, 0);
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    return arg0;
}
