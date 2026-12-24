#include "m2c.h"

s32 func_020939f8(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02093a3c(s32, M2C_UNK);                /* extern */
s32 func_0209a128(s32);                             /* extern */
M2C_UNK func_0209a164(s32, M2C_UNK, M2C_UNK);       /* extern */

s32 func_020a3fe0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    if (func_0209a128(M2C_FIELD(arg0, s32 *, 0)) == 0) {
        func_0209a164(M2C_FIELD(arg0, s32 *, 0), arg1, 1);
        func_02093a3c(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    return func_020939f8(M2C_FIELD(arg0, s32 *, 4), arg1);
}
