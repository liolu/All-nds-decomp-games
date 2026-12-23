/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020685fc;

s32 func_0206866c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685fc;
    M2C_FIELD(arg0, s32 *, 4)        = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
    return 1;
}
