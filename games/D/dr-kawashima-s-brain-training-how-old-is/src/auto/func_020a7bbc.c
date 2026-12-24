#include "m2c.h"

void func_020a7bbc(void *arg0, s32 arg1) {
    if (arg1 > (s32) M2C_FIELD(arg0, u8 *, 0x29)) {
        M2C_FIELD(arg0, u8 *, 0x29) = (u8) arg1;
    }
}
