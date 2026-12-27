/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f7d38();                        /* extern */
M2C_UNK func_0213a44c();                /* extern */
M2C_UNK func_0213a9b8();        /* extern */

void func_020f79d8(void *arg0, M2C_UNK arg1) {
    func_0213a44c(arg1, arg0 + 0x20);
    func_0213a9b8(arg0 + 0x20, (M2C_FIELD(func_020f7d38(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
