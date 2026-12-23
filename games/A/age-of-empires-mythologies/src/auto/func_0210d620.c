/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0210d404();                     /* extern */
s32 func_0210d418();                                /* extern */

s32 func_0210d620(void *arg0) {
    if (func_0210d418() == 0) {
        M2C_FIELD(arg0, u16 *, 8)   = func_0210d404(arg0, M2C_FIELD(arg0, u16 *, 8));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
        return 1;
    }
    return 0;
}
