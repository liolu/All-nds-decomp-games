/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207e930(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_r2;

    temp_r2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r2 != NULL) {
        *arg1                                                    = temp_r2;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 4) = arg1;
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0) = arg1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 8)      = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
}
