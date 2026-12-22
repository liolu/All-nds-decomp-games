#include "m2c.h"

void func_02025e6c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x14D) == 1) && (M2C_FIELD(arg0, u8 *, 0x15C) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x15D) = 1;
    }
}
