/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_0202ad9c();                     /* extern */
s32 func_0202adc0();                                /* extern */

s32 func_0202aff8(void *arg0) {
    if (func_0202adc0() == 0) {
        M2C_FIELD(arg0, u16 *, 8)   = func_0202ad9c(arg0, M2C_FIELD(arg0, u16 *, 8));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
        return 1;
    }
    return 0;
}
