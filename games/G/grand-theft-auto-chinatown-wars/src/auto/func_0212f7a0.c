/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_01fff868;

s32 func_0212f7a0(void *arg0) {
    M2C_UNK *temp_r2;

    temp_r2 = M2C_FIELD(arg0, M2C_UNK **, 8);
    if (temp_r2 == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = &func_01fff868;
        M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        return 1;
    }
    if (temp_r2 == &func_01fff868) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
