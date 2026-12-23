/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02007fb4();                       /* extern */
M2C_UNK func_0200b2d0();    /* extern */

s32 func_0200b178(s32 arg0) {
    M2C_UNK sp0;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    func_0200b2d0(&sp0, arg0, 0, 4);
    return func_02007fb4(&sp0);
}
