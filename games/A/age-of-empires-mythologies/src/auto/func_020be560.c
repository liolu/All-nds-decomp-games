/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214a7cc;

void func_020be560(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a7cc;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
}
