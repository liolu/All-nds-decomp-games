/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201dbb8(M2C_UNK *arg0) {
    M2C_UNK *temp_r2;
    M2C_UNK *var_r3;

    var_r3 = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (var_r3 != arg0) {
        do {
            temp_r2 = *var_r3;
            *var_r3 = NULL;
            var_r3  = temp_r2;
        } while (temp_r2 != arg0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = arg0;
}
