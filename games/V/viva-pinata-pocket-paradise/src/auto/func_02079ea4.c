/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02079998();        /* extern */

s32 func_02079ea4(void *arg0) {
    s32 sp4;
    s32 sp0;

    if (0x100000 & M2C_FIELD(arg0, s32 *, 0x3C)) {
        return 0;
    }
    func_02079998(arg0, &sp4, &sp0);
    if (sp4 < -0x80) {
        return 1;
    }
    if (sp4 > 0x180) {
        return 1;
    }
    if (sp0 < -0x20) {
        return 1;
    }
    if (sp0 > 0xE0) {
        return 1;
    }
    return 0;
}
