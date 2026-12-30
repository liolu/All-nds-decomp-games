#include "m2c.h"

void func_0200b278(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
