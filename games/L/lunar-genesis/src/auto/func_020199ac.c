#include "m2c.h"

void func_020199ac(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) ((M2C_FIELD(arg0, u16 *, 0xE) + 1) & 1);
}
