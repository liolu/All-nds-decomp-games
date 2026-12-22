#include "m2c.h"

M2C_UNK func_02023b6c();             /* extern */
extern M2C_UNK func_02023970;

void func_02023e80(void *arg0, M2C_UNK arg1) {
    func_02023b6c(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02023970;
}
