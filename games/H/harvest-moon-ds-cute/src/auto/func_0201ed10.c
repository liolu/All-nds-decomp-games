#include "m2c.h"

M2C_UNK func_020b1df8(s32);                         /* extern */

void func_0201ed10(void *arg0) {
    func_020b1df8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
