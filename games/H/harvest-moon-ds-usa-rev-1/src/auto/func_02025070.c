#include "m2c.h"

M2C_UNK func_020ca170(s32);                         /* extern */

void func_02025070(void *arg0) {
    func_020ca170(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
