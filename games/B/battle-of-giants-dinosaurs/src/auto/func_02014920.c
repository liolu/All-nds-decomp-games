/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b1950;

void func_02014920(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1950;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
}
