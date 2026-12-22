#include "m2c.h"

M2C_UNK func_01ff9b18();                         /* extern */

void *func_020074ec(void *arg0) {
    func_01ff9b18();
    func_01ff9b18(arg0 + 0xC);
    func_01ff9b18(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
