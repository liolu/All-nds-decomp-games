/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02004e7c();                     /* extern */
s32 func_02004e90();                                /* extern */

s32 func_020050c4(void *arg0) {
    if (func_02004e90() == 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = func_02004e7c(arg0, M2C_FIELD(arg0, u16 *, 0xA));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
