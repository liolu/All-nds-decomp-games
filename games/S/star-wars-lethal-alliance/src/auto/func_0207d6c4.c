#include "m2c.h"

void func_0207d6c4(void *arg0, s16 arg1, s32 arg2) {
    if (arg2 & 1) {
        M2C_FIELD(arg0, s16 *, 0x12) = arg1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
}
