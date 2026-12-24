#include "m2c.h"

void func_0200b20c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 4)  = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
