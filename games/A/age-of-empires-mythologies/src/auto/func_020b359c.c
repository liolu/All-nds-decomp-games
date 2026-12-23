/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b35d4();                      /* extern */
M2C_UNK func_020b3600();                            /* extern */
M2C_UNK func_020b3608();                      /* extern */

void *func_020b359c(void *arg0) {
    func_020b3600();
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    func_020b3608(arg0 + 0x26C);
    func_020b35d4(arg0 + 0x27C);
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    M2C_FIELD(arg0, s8 *, 0x284)  = 0;
    M2C_FIELD(arg0, s32 *, 0x288) = 0;
    return arg0;
}
