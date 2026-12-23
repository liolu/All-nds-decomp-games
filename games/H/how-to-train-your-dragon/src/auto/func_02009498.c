/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02009418();                     /* extern */
s32 func_0200943c();                                /* extern */

s32 func_02009498(void *arg0) {
    if (func_0200943c() == 0) {
        M2C_FIELD(arg0, u16 *, 8)   = func_02009418(arg0, M2C_FIELD(arg0, u16 *, 8));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
        return 1;
    }
    return 0;
}
