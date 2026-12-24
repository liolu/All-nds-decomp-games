#include "m2c.h"

M2C_UNK func_02093a3c(s32, s32);                    /* extern */
s32 func_02093e3c(s32);                             /* extern */

void func_020a5fd8(void *arg0) {
    func_02093a3c(M2C_FIELD(arg0, s32 *, 4), func_02093e3c(M2C_FIELD(arg0, s32 *, 4)));
}
