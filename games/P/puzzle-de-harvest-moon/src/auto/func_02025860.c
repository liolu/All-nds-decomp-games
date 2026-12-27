#include "m2c.h"

M2C_UNK func_02025880();                            /* extern */

void func_02025860(void *arg0, s32 arg1, s32 arg2) {
    func_02025880();
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
