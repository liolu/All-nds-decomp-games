#include "m2c.h"

s32 func_020b5258();                                /* extern */

void func_02093b0c(void *arg0) {
    if (func_020b5258() == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
