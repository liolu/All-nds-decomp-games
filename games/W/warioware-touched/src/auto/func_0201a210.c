/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201a154();                /* extern */
M2C_UNK func_0201a25c();             /* extern */
M2C_UNK func_0201a2e4();                            /* extern */

void func_0201a210(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_0201a2e4();
    func_0201a154(arg0, M2C_FIELD(arg1, s32 *, 4));
    func_0201a25c(arg0, arg1);
    if (arg2 != 0) {
        *M2C_FIELD(arg1, s32 **, 0xC) = 0;
        M2C_FIELD(arg1, s32 *, 0x14)  = 0x1000;
    }
}
