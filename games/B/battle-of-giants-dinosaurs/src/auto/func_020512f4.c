/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204090c();            /* extern */
s32 func_0204f6cc();                             /* extern */

s32 func_020512f4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0204f6cc(arg1);
    func_0204090c(M2C_FIELD(arg0, s32 *, 0xA4), arg0 + 0xA8, 0x40);
    return 1;
}
