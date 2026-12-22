#include "m2c.h"

M2C_UNK func_0200bbe0();    /* extern */
M2C_UNK func_0200bbf0();        /* extern */

void func_0202ed9c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0200bbf0(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_0200bbe0(arg0 + 0x5C, arg1, arg2);
}
