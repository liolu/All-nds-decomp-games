#include "m2c.h"

s8 func_02044148();                          /* extern */
M2C_UNK func_ov002_021b0020();       /* extern */

void func_ov002_021affa8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s8 *, 0x20) = func_02044148(arg1);
    M2C_FIELD(arg0, s8 *, 0x21) = func_02044148(arg2);
    func_ov002_021b0020(arg0 + 0x14, arg1);
    func_ov002_021b0020(arg0 + 4, arg2);
}
