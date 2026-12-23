/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02142178;
extern M2C_UNK data_021421a0;

void func_0205bc00(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021421a0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02142178;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
}
