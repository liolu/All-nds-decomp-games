#include "m2c.h"

s32 func_02002310();                         /* extern */

void func_0202b704(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_02002310(arg1);
}
