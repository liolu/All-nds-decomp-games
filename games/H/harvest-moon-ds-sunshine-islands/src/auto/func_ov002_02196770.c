#include "m2c.h"

M2C_UNK func_ov002_02195d9c();                   /* extern */

s32 func_ov002_02196770(void *arg0) {
    func_ov002_02195d9c(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return 1;
}
