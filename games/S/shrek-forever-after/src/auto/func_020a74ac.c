/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057f9c();                      /* extern */
M2C_UNK func_020a5bb0();                    /* extern */

void func_020a74ac(void *arg0) {
    func_020a5bb0(M2C_FIELD(arg0, s32 *, 0x20), 0x5061496E);
    func_02057f9c(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
}
