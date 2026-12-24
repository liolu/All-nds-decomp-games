#include "m2c.h"

void func_0202558c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, void **, 4)  = (void *) (arg0 + 0x14);
}
