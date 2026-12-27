#include "m2c.h"

M2C_UNK func_0200d8c4();                      /* extern */
M2C_UNK func_02048e10();                         /* extern */
s32 func_0204940c();                             /* extern */

s32 func_0200d878(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        return 1;
    }
    func_02048e10(M2C_FIELD(arg0, u16 *, 0x1A));
    M2C_FIELD(arg0, u8 *, 0x24) = 1U;
    if (func_0204940c(M2C_FIELD(arg0, s32 *, 4)) != 0) {
        return 1;
    }
    func_0200d8c4(arg0);
    return 0;
}
