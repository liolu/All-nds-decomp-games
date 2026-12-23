/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b8658;

void func_02078d0c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8658;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
