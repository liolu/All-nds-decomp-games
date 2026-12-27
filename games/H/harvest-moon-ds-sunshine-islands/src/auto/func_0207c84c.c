#include "m2c.h"

M2C_UNK func_02053f84();       /* extern */
M2C_UNK func_0207cbb0();             /* extern */

void func_0207c84c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02053f84(M2C_FIELD(arg0, s32 *, 0x10), arg2, arg1);
    func_0207cbb0(arg0, arg1);
}
