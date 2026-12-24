#include "m2c.h"

s32 func_0205cec8(s32, M2C_UNK, void *, M2C_UNK);   /* extern */

s32 func_0205dfac(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x14) & 0x200) {
        return 0;
    }
    return func_0205cec8(M2C_FIELD(arg0, s32 *, 0x28), arg1, arg0, arg2);
}
