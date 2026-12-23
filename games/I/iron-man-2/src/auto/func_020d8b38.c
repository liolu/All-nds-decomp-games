/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021928dc;

void func_020d8b38(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021928dc;
    M2C_FIELD(arg0, s32 *, 4)      = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 8)      = 0x7FFFFFFF;
}
