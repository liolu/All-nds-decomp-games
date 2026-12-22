/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006390(void *, M2C_UNK, M2C_UNK, void (*)(void *), void *); /* extern */
M2C_UNK func_02006afc();             /* extern */

void func_0200e424(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_02006afc(arg0, 1);
        return;
    }
    func_02006390(arg0 + 0xC, 0xC0, 0x107, func_0200e424, arg0);
}
