#include "m2c.h"

s32 func_020953e8();                                /* extern */

void func_02093c9c(void *arg0) {
    if (func_020953e8() == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
