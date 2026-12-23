/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020800bc;

void func_020124c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020800bc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
}
