#include "m2c.h"

s32 func_02055524();                             /* extern */
M2C_UNK func_02055638(); /* extern */

void func_020555b4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02055638(arg0, arg1, arg2, func_02055524(M2C_FIELD(arg0, s32 *, 4) + 0x4C), 0);
}
