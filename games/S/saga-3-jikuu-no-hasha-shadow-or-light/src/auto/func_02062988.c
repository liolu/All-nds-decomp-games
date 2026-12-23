/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b9a0;

s32 func_02062988(s32 arg0, void **arg1) {
    s32 var_r1;

    var_r1 = *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0);
    if (var_r1 > 0x98967F) {
        var_r1 = 0x98967F;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(&data_0214b9a0, s32 *, 0x74) = var_r1;
    return 0;
}
