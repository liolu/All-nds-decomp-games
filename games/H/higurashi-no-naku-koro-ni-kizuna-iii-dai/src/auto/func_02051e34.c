#include "m2c.h"

s32 func_0204fd90();                             /* extern */

void func_02051e34(void *arg0) {
    if (func_0204fd90(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}
