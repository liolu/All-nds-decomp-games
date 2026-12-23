/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_021202a8;

void func_020a432c(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021202a8;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
}
