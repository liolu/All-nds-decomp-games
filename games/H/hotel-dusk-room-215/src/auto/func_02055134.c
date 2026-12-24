#include "m2c.h"

s32 func_020550a4();                             /* extern */
M2C_UNK func_020551b8(); /* extern */

void func_02055134(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020551b8(arg0, arg1, arg2, func_020550a4(M2C_FIELD(arg0, s32 *, 4) + 0x4C), 0);
}
