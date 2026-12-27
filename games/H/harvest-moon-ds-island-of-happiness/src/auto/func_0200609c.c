#include "m2c.h"

M2C_UNK func_02007a1c();             /* extern */
extern M2C_UNK func_02007cac;

void func_0200609c(void *arg0, M2C_UNK arg1) {
    func_02007a1c(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02007cac;
}
