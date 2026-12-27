#include "m2c.h"

void func_02087ebc(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == 2) {
        M2C_FIELD(arg0, s32 *, 8)  = 1;
        M2C_FIELD(arg0, s8 *, 0xC) = arg1;
    }
}
