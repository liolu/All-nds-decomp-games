/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_02008b10();                     /* extern */
s32 func_02008b24();                                /* extern */

s32 func_02008b54(void *arg0) {
    if (func_02008b24() == 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = func_02008b10(arg0, M2C_FIELD(arg0, u16 *, 0xA));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
