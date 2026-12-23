/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0206f30c(s32 *arg0, M2C_UNK ***arg1, void *arg2) {
    M2C_UNK **temp_r3_2;
    M2C_UNK *temp_r3;
    M2C_UNK *temp_r4;
    M2C_UNK *temp_r5;

    if (M2C_FIELD(arg2, s32 *, 0) != 0) {
        temp_r3                              = arg2 + 4;
        temp_r5                              = M2C_FIELD(temp_r3, M2C_UNK **, 4);
        temp_r4                              = M2C_FIELD(arg2, M2C_UNK **, 4);
        M2C_FIELD(temp_r3, M2C_UNK **, 4)    = temp_r3;
        M2C_FIELD(arg2, M2C_UNK **, 4)       = temp_r3;
        temp_r3_2                            = *arg1;
        M2C_FIELD(*temp_r3_2, M2C_UNK **, 4) = temp_r5;
        *temp_r5                             = *temp_r3_2;
        *temp_r3_2                           = temp_r4;
        M2C_FIELD(temp_r4, M2C_UNK ***, 4)   = temp_r3_2;
        *arg0 += M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg2, s32 *, 0) = 0;
    }
}
