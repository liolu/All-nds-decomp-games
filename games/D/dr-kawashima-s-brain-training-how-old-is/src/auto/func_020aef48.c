#include "m2c.h"

void func_020aef48(M2C_UNK **arg0, M2C_UNK *arg1, void *arg2) {
    *arg1                        = *arg0;
    *arg0                        = arg1;
    M2C_FIELD(arg2, s32 *, 0xD8) = (s32) (M2C_FIELD(arg2, s32 *, 0xD8) + 1);
}
