/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d1718;

void func_0203cd7c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1718;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
}
