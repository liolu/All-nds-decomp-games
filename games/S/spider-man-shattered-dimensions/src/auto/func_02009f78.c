/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_02009f34();                     /* extern */
s32 func_02009f48();                                /* extern */

s32 func_02009f78(void *arg0) {
    if (func_02009f48() == 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = func_02009f34(arg0, M2C_FIELD(arg0, u16 *, 0xA));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
