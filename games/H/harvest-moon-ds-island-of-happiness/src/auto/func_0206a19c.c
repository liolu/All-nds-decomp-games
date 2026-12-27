#include "m2c.h"

void func_0206a19c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x10)  = 1U;
}
