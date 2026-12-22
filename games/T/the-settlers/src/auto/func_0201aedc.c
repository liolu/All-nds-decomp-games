#include "m2c.h"

M2C_UNK func_02083a8c();           /* extern */

void func_0201aedc(void *arg0, M2C_UNK arg1) {
    func_02083a8c(arg1, arg0 + 4, 4);
    func_02083a8c(arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
}
