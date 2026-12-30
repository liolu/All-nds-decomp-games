#include "m2c.h"

M2C_UNK func_020ce15c();       /* extern */

void func_020974dc(void *arg0) {
    func_020ce15c(arg0 + 0x7A, 0, 0x3000);
    M2C_FIELD(arg0, s32 *, 0x307C) = 0;
}
