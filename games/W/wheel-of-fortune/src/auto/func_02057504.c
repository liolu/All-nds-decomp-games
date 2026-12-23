/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02057520();             /* extern */

s32 func_02057504(s32 arg0, s32 arg1) {
    s32 sp0;

    func_02057520(&sp0, arg0, arg1);
    if (sp0 != 0) {
        return 1;
    }
    return 0;
}
