/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216ac74(void *, s32, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_0216b0ec();                 /* extern */

void func_02160824(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_0216b0ec(arg0, 1);
        return;
    }
    func_0216ac74(arg0 + 0xC, 0xC0, 0x107, func_02160824, arg0);
}
