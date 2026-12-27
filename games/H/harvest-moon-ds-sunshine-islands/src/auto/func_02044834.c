#include "m2c.h"

void func_02044834(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x12) = arg1;
    if (!(arg1 & 0xFF)) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
    }
}
