#include "m2c.h"

s32 func_ov000_0216971c();                          /* extern */

void func_02093944(void *arg0) {
    if (func_ov000_0216971c() == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
