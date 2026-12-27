#include "m2c.h"

M2C_UNK func_020013fc(void *, M2C_UNK);             /* extern */
s32 func_02001484();                                /* extern */

s32 func_020013d4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_02001484();
    func_020013fc(arg0, arg1);
    return M2C_FIELD(arg0, s32 *, 8);
}
