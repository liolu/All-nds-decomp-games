#include "m2c.h"

M2C_UNK func_0200c05c();    /* extern */
M2C_UNK func_0200c06c();        /* extern */

void func_02099e5c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0200c06c(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_0200c05c(arg0 + 0x5C, arg1, arg2);
}
