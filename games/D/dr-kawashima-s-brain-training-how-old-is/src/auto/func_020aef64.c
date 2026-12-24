#include "m2c.h"

void func_020aef64(M2C_UNK **arg0, void *arg1) {
    M2C_UNK *temp_r3;

    temp_r3                           = *arg0;
    *arg0                             = *temp_r3;
    *temp_r3                          = M2C_FIELD(arg1, M2C_UNK **, 0xB8);
    M2C_FIELD(arg1, M2C_UNK **, 0xB8) = temp_r3;
    M2C_FIELD(arg1, s32 *, 0xD8)      = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) - 1);
}
