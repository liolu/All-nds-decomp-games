#include "m2c.h"

s8 func_01ffe80c();                          /* extern */

void func_0202b88c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s8 *, 4) = func_01ffe80c(arg1);
}
