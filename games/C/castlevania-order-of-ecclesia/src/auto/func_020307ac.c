#include "m2c.h"

void func_020307ac(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) (M2C_FIELD(arg0, u16 *, 0x80) & ~8);
}
