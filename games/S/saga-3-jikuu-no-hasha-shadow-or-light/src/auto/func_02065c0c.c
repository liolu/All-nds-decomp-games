/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b900;

s32 func_02065c0c(s32 arg0, void **arg1) {
    s8 var_r4;

    var_r4 = 0;
    if (*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0) != 0) {
        var_r4 = 1;
    }
    M2C_FIELD(&data_0214b900, s8 *, 2) = var_r4;
    return 1;
}
