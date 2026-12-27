#include "m2c.h"

M2C_UNK func_02122a88();                      /* extern */

void func_0212dd1c(void *arg0) {
    func_02122a88(M2C_FIELD(arg0, void **, 0xC));
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    func_02122a88(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, void **, 8) = NULL;
    func_02122a88(arg0);
}
