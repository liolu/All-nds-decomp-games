#include "m2c.h"

s32 func_01ffe80c();                         /* extern */

void func_0202b71c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_01ffe80c(arg1);
}
