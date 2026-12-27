#include "m2c.h"

M2C_UNK func_0200147c(void *, M2C_UNK);             /* extern */
s32 func_020014e8();                                /* extern */

s32 func_02001454(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_020014e8();
    func_0200147c(arg0, arg1);
    return M2C_FIELD(arg0, s32 *, 8);
}
