#include "m2c.h"

M2C_UNK func_020042b0();                /* extern */

void func_020094dc(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_020042b0(M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 2), arg2);
}
