#include "m2c.h"

M2C_UNK func_02026184();                         /* extern */

void func_02021360(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x85) = arg1;
    func_02026184(M2C_FIELD(arg0, s32 *, 0x3C));
}
