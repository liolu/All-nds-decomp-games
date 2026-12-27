#include "m2c.h"

M2C_UNK func_020175ec();                /* extern */

void func_02011d8c(void *arg0) {
    func_020175ec(M2C_FIELD(arg0, s32 *, 4), 2);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
