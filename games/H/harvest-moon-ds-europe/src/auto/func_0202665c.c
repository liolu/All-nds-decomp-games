#include "m2c.h"

M2C_UNK func_020bf294(s32);                         /* extern */

void func_0202665c(void *arg0) {
    func_020bf294(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
