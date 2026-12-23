/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ce118();                            /* extern */

void func_020ce0b0(void *arg0) {
    M2C_UNK *temp_r1;
    M2C_UNK *var_r2;

    func_020ce118();
    var_r2 = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (var_r2 != NULL) {
        do {
            temp_r1                        = *var_r2;
            *var_r2                        = M2C_FIELD(arg0, M2C_UNK **, 8);
            var_r2                         = temp_r1;
            M2C_FIELD(arg0, M2C_UNK **, 8) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 0);
            M2C_FIELD(arg0, M2C_UNK **, 0) = temp_r1;
        } while (temp_r1 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
