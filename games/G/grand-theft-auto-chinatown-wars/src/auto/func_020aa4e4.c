/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02162660;

s32 func_020aa4e4(s32 arg0, s32 arg1) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162660;
    temp_r2                        = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(arg0, void **, 4)    = temp_r2;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 8) = (u8) (M2C_FIELD(temp_r2, u8 *, 8) + 1);
    }
    return arg0;
}
