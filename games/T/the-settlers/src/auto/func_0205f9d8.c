#include "m2c.h"

void func_0205f9d8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE) & ~0x38) | arg1);
}
