/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203ed3c(void *arg0) {
    M2C_UNK sp0;
    s32 var_r0;

    M2C_FIELD(&sp0, u16 *, 2) = (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s16 *, 0xA8) + 0x4000);
    M2C_FIELD(&sp0, u16 *, 0) = (u16) M2C_FIELD(&sp0, u16 *, 2);
    var_r0                    = 0;
    if ((s32) (s16) M2C_FIELD(&sp0, u16 *, 0) >= 0) {
        var_r0 = 1;
    }
    return var_r0;
}
