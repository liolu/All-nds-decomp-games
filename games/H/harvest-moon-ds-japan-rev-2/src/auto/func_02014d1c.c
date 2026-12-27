/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02130ce8();                    /* extern */
M2C_UNK func_02131058();       /* extern */

void func_02014d1c(s32 arg0, void *arg1, M2C_UNK arg2) {
    func_02130ce8(M2C_FIELD(arg1, s32 *, 4), arg0 + 0x14);
    func_02131058(arg0 + 0x14, arg2, 0);
}
