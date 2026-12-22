#include "m2c.h"

M2C_UNK func_01ff9b18();                         /* extern */

void *func_020ce18c(void *arg0) {
    func_01ff9b18(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}
