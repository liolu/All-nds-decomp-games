#include "m2c.h"

s16 func_01ffe80c();                         /* extern */

void func_0202b7d8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 4) = func_01ffe80c(arg1);
}
