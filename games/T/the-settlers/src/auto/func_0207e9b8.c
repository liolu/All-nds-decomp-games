#include "m2c.h"

M2C_UNK func_02083a8c();        /* extern */

void func_0207e9b8(void *arg0, M2C_UNK arg1) {
    func_02083a8c(arg1, arg0, 0x18);
    func_02083a8c(arg1, M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, s32 *, 8) * 0x16);
}
