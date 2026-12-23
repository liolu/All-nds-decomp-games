/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02186a64;

void func_02051084(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186a64;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
