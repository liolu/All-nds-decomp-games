/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02004e7c();                     /* extern */
s32 func_02004ea0();                                /* extern */

s32 func_02005100(void *arg0) {
    if (func_02004ea0() == 0) {
        M2C_FIELD(arg0, u16 *, 8)   = func_02004e7c(arg0, M2C_FIELD(arg0, u16 *, 8));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
        return 1;
    }
    return 0;
}
