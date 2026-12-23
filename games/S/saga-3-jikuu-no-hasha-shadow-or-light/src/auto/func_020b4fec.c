/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020b4e80();             /* extern */

s32 func_020b4fec(s32 arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    func_020b4e80(arg0, 3, &sp8);
    func_020b4e80(arg0, 4, &sp4);
    func_020b4e80(arg0, 5, &sp0);
    if ((sp8 != 0) && (sp4 != 0) && (sp0 != 0)) {
        return 1;
    }
    return 0;
}
