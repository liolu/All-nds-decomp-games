/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021824f8;

void func_0202c844(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021824f8;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
