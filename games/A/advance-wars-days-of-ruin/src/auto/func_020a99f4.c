#include "m2c.h"

void func_020a99f4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 5)                           = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s8 *, 5) = 1;
}
