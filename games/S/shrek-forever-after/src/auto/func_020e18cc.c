/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020eca44(void *, s32, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_020ed088();                 /* extern */

void func_020e18cc(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_020ed088(arg0, 1);
        return;
    }
    func_020eca44(arg0 + 0xC, 0xC0, 0x107, func_020e18cc, arg0);
}
