/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020626e8();                            /* extern */
s32 func_020627cc();                                /* extern */
M2C_UNK func_020b2e78();                      /* extern */

s32 func_020b2e5c(void *arg0) {
    func_020626e8();
    if (M2C_FIELD(arg0, s32 *, 0x18) == func_020627cc()) {
        func_020b2e78(arg0);
    }
    return 0;
}
