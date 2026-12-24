#include "m2c.h"

s32 func_02055ed4(s8);                              /* extern */
M2C_UNK func_0205629c(M2C_UNK, s32);                /* extern */

void func_020594b4(M2C_UNK arg0, void *arg1) {
    func_0205629c(arg0, func_02055ed4(M2C_FIELD(arg1, s8 *, 0x17)));
}
