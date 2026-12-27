#include "m2c.h"

M2C_UNK func_020f15f4(); /* extern */

void func_020f1664(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_020f15f4(arg0, arg2, 0, 0x7FF);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
