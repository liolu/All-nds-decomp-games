#include "m2c.h"

s16 func_ov002_0217f07c();                   /* extern */

void func_ov002_0217f00c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x16) = func_ov002_0217f07c(3);
}
