/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020654b0(void *arg0) {
    void *var_r2;

    var_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), void **, 0x1B0);
    if (var_r2 == NULL) {
        var_r2 = NULL;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x6C) == 1) && ((u32) M2C_FIELD(arg0, u16 *, 0x70) < (u32) M2C_FIELD(var_r2, u16 *, 0x14))) {
        return 1;
    }
    return 0;
}
