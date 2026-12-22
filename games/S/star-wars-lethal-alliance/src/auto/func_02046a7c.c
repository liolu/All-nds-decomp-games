#include "m2c.h"

M2C_UNK func_02067bfc();                         /* extern */

void func_02046a7c(void *arg0, s32 arg1, s32 arg2) {
    func_02067bfc(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
}
