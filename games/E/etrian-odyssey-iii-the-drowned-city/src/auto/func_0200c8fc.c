/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02004fbc(void *, M2C_UNK, M2C_UNK, void (*)(void *), void *); /* extern */
M2C_UNK func_02005680();             /* extern */

void func_0200c8fc(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_02005680(arg0, 1);
        return;
    }
    func_02004fbc(arg0 + 0xC, 0xC0, 0x107, func_0200c8fc, arg0);
}
