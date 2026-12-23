/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214da94;

void func_020d6df0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214da94;
    M2C_FIELD(arg0, s32 *, 4)      = arg2;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
}
