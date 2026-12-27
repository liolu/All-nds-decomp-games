#include "m2c.h"

void func_020a4ff0(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xE) == 9) {
        M2C_FIELD(arg0, s8 *, 0x26) = arg1;
    }
}
