#include "m2c.h"

void func_020959dc(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xE) == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = arg1;
        M2C_FIELD(arg0, u16 *, 0xE) = 1U;
    }
}
