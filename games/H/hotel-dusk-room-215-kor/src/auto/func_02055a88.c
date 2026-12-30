#include "m2c.h"

s32 func_020559f8();                             /* extern */
M2C_UNK func_02055b0c(); /* extern */

void func_02055a88(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02055b0c(arg0, arg1, arg2, func_020559f8(M2C_FIELD(arg0, s32 *, 4) + 0x4C), 0);
}
