#include "m2c.h"

M2C_UNK func_02006f8c();             /* extern */
M2C_UNK func_02008c18();    /* extern */

void func_02028c1c(void *arg0) {
    func_02006f8c(arg0, 0x160);
    func_02008c18(arg0, 0, 0x160);
    M2C_FIELD(arg0, s32 *, 0x38) = 0x6000;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x6000;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0xFFF;
}
