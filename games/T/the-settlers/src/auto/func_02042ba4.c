#include "m2c.h"

void func_02042ba4(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
}
