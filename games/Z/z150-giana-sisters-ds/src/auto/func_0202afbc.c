/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_0202ad9c();                     /* extern */
s32 func_0202adb0();                                /* extern */

s32 func_0202afbc(void *arg0) {
    if (func_0202adb0() == 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = func_0202ad9c(arg0, M2C_FIELD(arg0, u16 *, 0xA));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
