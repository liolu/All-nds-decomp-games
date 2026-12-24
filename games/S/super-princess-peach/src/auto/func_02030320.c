#include "m2c.h"

extern M2C_UNK data_0214a1fc;

void func_02030320(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a1fc;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 4);
}
