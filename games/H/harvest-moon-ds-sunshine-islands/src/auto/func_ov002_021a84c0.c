#include "m2c.h"

void func_ov002_021a84c0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1E) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) (arg1 + 1);
}
