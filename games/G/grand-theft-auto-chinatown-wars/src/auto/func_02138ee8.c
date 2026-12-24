/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02138db4();                   /* extern */
s32 func_02138dc8();        /* extern */

s32 func_02138ee8(s32 arg0, s32 arg1) {
    s32 sp0[18];

    func_02138db4(sp0);
    if (func_02138dc8(sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
