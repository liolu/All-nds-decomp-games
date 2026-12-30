#include "m2c.h"

M2C_UNK func_020d0018();       /* extern */

void func_02098e84(void *arg0) {
    func_020d0018(arg0 + 0x7A, 0, 0x3000);
    M2C_FIELD(arg0, s32 *, 0x307C) = 0;
}
