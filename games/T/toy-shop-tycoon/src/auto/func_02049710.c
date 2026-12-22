#include "m2c.h"

void func_02049710(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_r2;

    temp_r2                        = M2C_FIELD(arg1, M2C_UNK **, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = temp_r2;
    *temp_r2                       = arg0;
    M2C_FIELD(arg1, M2C_UNK **, 4) = arg0;
}
