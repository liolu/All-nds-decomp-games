#include "m2c.h"

M2C_UNK func_02004e20();                /* extern */

void func_02083a8c(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_02004e20(arg1, M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
}
