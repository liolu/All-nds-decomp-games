/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffa854();                                /* extern */
M2C_UNK *func_02020940();              /* extern */

void func_02020988(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r2;

    if (func_01ffa854() == 0) {
        temp_r0                            = func_02020940(arg0, arg1, arg2);
        temp_r2                            = arg0 + 0x1D80;
        M2C_FIELD(temp_r0, M2C_UNK **, 4)  = (M2C_UNK *) M2C_FIELD(temp_r2, M2C_UNK **, 4);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)  = temp_r2;
        *M2C_FIELD(temp_r2, M2C_UNK **, 4) = temp_r0;
        M2C_FIELD(temp_r2, M2C_UNK **, 4)  = temp_r0;
    }
}
