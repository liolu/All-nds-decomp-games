#include "m2c.h"

M2C_UNK func_02017fb0();              /* extern */

void func_0201b628(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0xC) = arg1;
    M2C_FIELD(arg0, s16 *, 0xE) = arg2;
    func_02017fb0(arg0 + 0xC, arg0 + 0x14);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
}
