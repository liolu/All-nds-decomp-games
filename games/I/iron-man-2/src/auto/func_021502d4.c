/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02150330();                  /* extern */

s32 func_021502d4(s32 arg0) {
    s32 sp0;

    func_02150330(&sp0, arg0);
    if (sp0 < 0x999) {
        return 0;
    }
    if (sp0 < 0xB33) {
        return 0x64;
    }
    if (sp0 < 0xCCC) {
        return 0xC8;
    }
    if (sp0 < 0xE66) {
        return 0x12C;
    }
    if (sp0 < 0x1000) {
        return 0x190;
    }
    return 0x1F4;
}
