/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02008f1c(); /* extern */

void func_02008fac(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    func_02008f1c(arg0, arg1, M2C_FIELD(arg2, s32 *, 4), 0, (s32) M2C_FIELD(arg2, u16 *, 8));
}
