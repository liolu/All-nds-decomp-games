/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02009418();                     /* extern */
s32 func_0200942c();                                /* extern */

s32 func_0200945c(void *arg0) {
    if (func_0200942c() == 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = func_02009418(arg0, M2C_FIELD(arg0, u16 *, 0xA));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
