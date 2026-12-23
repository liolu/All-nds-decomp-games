/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200774c();                       /* extern */
M2C_UNK func_0200a834();    /* extern */

s32 func_0200a6d8(s32 arg0) {
    M2C_UNK sp0;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    func_0200a834(&sp0, arg0, 0, 4);
    return func_0200774c(&sp0);
}
