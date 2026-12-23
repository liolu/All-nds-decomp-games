/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b74c(void *, s32, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_0201bc2c();                 /* extern */

void func_02014138(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_0201bc2c(arg0, 1);
        return;
    }
    func_0201b74c(arg0 + 0xC, 0xC0, 0x107, func_02014138, arg0);
}
