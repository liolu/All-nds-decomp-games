#include "m2c.h"

s16 func_02002310();                         /* extern */

void func_0202b7c0(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 4) = func_02002310(arg1);
}
