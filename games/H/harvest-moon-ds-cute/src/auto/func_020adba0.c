#include "m2c.h"

extern void *data_021cf9ac;

void func_020adba0(void **arg0, s32 arg1) {
    M2C_FIELD(data_021cf9ac, s32 *, 4) = arg1;
    M2C_FIELD(*arg0, M2C_UNK(**)(), 8)(arg0);
}
