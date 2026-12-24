/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a23b8();     /* extern */

void func_02017d5c(void *arg0) {
    func_020a23b8(func_020a1988(0), 0x1E, 1, M2C_FIELD(arg0, s32 *, 0x50) - 0xB4, 0);
}
