/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a2d64;
extern M2C_UNK data_020a4408;

void func_02068c5c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4408;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2d64;
}
