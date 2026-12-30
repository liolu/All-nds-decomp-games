#include "m2c.h"

s32 func_02055d5c();                             /* extern */
M2C_UNK func_02055e70(); /* extern */

void func_02055dec(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02055e70(arg0, arg1, arg2, func_02055d5c(M2C_FIELD(arg0, s32 *, 4) + 0x4C), 0);
}
