/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_01ff9590(void *arg0) {
    M2C_UNK *temp_r2;

    temp_r2                        = M2C_FIELD(arg0, M2C_UNK **, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) *temp_r2;
    M2C_FIELD(arg0, u16 *, 4)      = (u16) (M2C_FIELD(arg0, u16 *, 4) - 1);
    return temp_r2;
}
