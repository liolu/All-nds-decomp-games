/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201425c(void *, s32, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_02014724();                 /* extern */

void func_0201ab5c(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_02014724(arg0, 1);
        return;
    }
    func_0201425c(arg0 + 0xC, 0xC0, 0x107, func_0201ab5c, arg0);
}
