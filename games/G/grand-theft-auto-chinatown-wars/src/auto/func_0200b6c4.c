/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158cb4;

void func_0200b6c4(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158cb4;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = arg1;
    M2C_FIELD(arg0, s16 *, 8)      = arg2;
}
