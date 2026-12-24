#include "m2c.h"

s16 func_020d9110();                                /* extern */
s32 func_020d9184();                             /* extern */
M2C_UNK func_020d927c();                /* extern */

void func_0209032c(void *arg0, void *arg1, M2C_UNK arg2) {
    func_020d927c(func_020d9184(M2C_FIELD(arg1, s16 *, 0)), arg2);
    M2C_FIELD(arg0, s16 *, 0) = func_020d9110();
    func_020d927c(func_020d9184(M2C_FIELD(arg1, s16 *, 2)), arg2);
    M2C_FIELD(arg0, s16 *, 2) = func_020d9110();
}
