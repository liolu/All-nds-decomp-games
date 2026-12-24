#include "m2c.h"

void func_020957f8(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + arg1), s8 *, 0x64) = 1;
    if (M2C_FIELD(arg0, s16 *, 0xC) == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = 1;
    }
}
