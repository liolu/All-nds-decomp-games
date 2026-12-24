#include "m2c.h"

void func_0200b22c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
