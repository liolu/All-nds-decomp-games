#include "m2c.h"

extern void *data_021cba20;

void func_020c6128(void **arg0, s32 arg1) {
    M2C_FIELD(data_021cba20, s32 *, 4) = arg1;
    M2C_FIELD(*arg0, M2C_UNK(**)(), 8)(arg0);
}
