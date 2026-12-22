#include "m2c.h"

M2C_UNK func_02083a8c();        /* extern */

void func_02066c0c(void *arg0, M2C_UNK arg1) {
    func_02083a8c(arg1, arg0, 1);
    func_02083a8c(arg1, M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, u8 *, 0) * 0x45C);
}
