#include "m2c.h"

extern void *data_021c0e20;

void func_020bb24c(void **arg0, s32 arg1) {
    M2C_FIELD(data_021c0e20, s32 *, 4) = arg1;
    M2C_FIELD(*arg0, M2C_UNK(**)(), 8)(arg0);
}
