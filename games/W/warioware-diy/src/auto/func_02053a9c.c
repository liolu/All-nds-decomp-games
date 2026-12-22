#include "m2c.h"

M2C_UNK func_0205122c();                      /* extern */
M2C_UNK func_020551a4();                            /* extern */
M2C_UNK func_0205a474();                            /* extern */

s32 func_02053a9c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_020551a4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0205122c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_0205a474();
    }
    func_0205122c(arg0);
    return 1;
}
