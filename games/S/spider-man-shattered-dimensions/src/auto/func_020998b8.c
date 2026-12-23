/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020241e4();                  /* extern */

s32 func_020998b8(s32 arg0) {
    s32 sp0;

    func_020241e4(&sp0, arg0 + 0xA8);
    if (sp0 == 0) {
        return 1;
    }
    if (sp0 == 4) {
        return 0;
    }
    return 2;
}
