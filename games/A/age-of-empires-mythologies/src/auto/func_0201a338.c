/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158280;

void func_0201a338(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)           = arg1;
    M2C_FIELD(&data_02158280, s32 *, 8) = arg1;
}
