#include "m2c.h"

M2C_UNK func_0205122c();                      /* extern */

void func_020672fc(void *arg0) {
    func_0205122c(M2C_FIELD(arg0, void **, 0xC));
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    func_0205122c(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, void **, 8) = NULL;
    func_0205122c(arg0);
}
