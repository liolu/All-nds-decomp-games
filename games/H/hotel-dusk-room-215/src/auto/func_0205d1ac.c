#include "m2c.h"

void func_0205d1ac(void *arg0, s16 arg1, s16 arg2) {
    if (M2C_FIELD(arg0, s16 *, 0x1A) == 1) {
        M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
        M2C_FIELD(arg0, s16 *, 0x1E) = arg2;
    }
}
