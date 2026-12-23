/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f588(void *, s32, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_0210f9e8();                 /* extern */

void func_02106548(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_0210f9e8(arg0, 1);
        return;
    }
    func_0210f588(arg0 + 0xC, 0xC0, 0x107, func_02106548, arg0);
}
