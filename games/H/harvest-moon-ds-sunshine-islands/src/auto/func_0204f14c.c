#include "m2c.h"

void func_0204f14c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s8 *, 8)  = (s8) (arg1 + 1);
}
