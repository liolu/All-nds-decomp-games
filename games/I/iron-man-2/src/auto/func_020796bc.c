/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d8308();                  /* extern */
s32 func_0211e5c8();                             /* extern */

s32 func_020796bc(s32 arg0) {
    s32 sp4;
    s32 sp0;

    func_020d8308(&sp4, arg0);
    if (sp4 != 0) {
        func_020d8308(&sp0, arg0);
        return func_0211e5c8(sp0);
    }
    return 0;
}
