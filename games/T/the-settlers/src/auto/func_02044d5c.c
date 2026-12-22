#include "m2c.h"

s16 func_02044d90();                        /* extern */

void func_02044d5c(void *arg0, s16 *arg1, s16 *arg2) {
    *arg1 = func_02044d90(*arg1, M2C_FIELD(arg0, s16 *, 8));
    *arg2 = func_02044d90(*arg2, M2C_FIELD(arg0, s16 *, 0xA));
}
