#include "m2c.h"

M2C_UNK func_0206a4a8();                      /* extern */
M2C_UNK func_0206a520();                            /* extern */

void func_0206a55c(void *arg0, s32 arg1) {
    func_0206a520();
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_0206a4a8(arg0);
}
