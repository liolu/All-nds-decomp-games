#include "m2c.h"

M2C_UNK func_02043a84();    /* extern */

void func_0204457c(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0) = 0;
    M2C_FIELD(arg1, s8 *, 1) = 0;
    func_02043a84(arg0, arg1, 7);
    func_02043a84(arg0, arg1 + 1, 7);
}
