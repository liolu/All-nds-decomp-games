/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021429a4;

void func_0206177c(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021429a4;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
}
