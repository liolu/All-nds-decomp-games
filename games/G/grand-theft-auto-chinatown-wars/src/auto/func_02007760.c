/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_02007760(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_r2;

    if (arg1 != NULL) {
        temp_r2                            = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg1, M2C_UNK **, 4)     = (M2C_UNK *) M2C_FIELD(temp_r2, M2C_UNK **, 4);
        M2C_FIELD(arg1, M2C_UNK **, 0)     = temp_r2;
        *M2C_FIELD(temp_r2, M2C_UNK **, 4) = arg1;
        M2C_FIELD(temp_r2, M2C_UNK **, 4)  = arg1;
    }
    return arg1;
}
