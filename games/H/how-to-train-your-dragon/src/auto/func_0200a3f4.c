/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007618();                       /* extern */
M2C_UNK func_0200a4e4();    /* extern */

s32 func_0200a3f4(s32 arg0) {
    M2C_UNK sp0;

    if (arg0 == 0x7FFFFFFF) {
        return 0;
    }
    func_0200a4e4(&sp0, arg0, 0, 4);
    return func_02007618(&sp0);
}
