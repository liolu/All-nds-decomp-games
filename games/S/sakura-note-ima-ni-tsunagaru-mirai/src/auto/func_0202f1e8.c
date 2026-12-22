#include "m2c.h"

void func_0202f1e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x150) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
