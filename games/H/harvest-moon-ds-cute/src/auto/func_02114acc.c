#include "m2c.h"

void func_02114acc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x18)(arg0);
}
