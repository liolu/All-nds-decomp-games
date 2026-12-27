/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020292dc(void *, M2C_UNK, M2C_UNK, void (*)(void *), void *); /* extern */
M2C_UNK func_02029a6c();             /* extern */

void func_02017094(void *arg0) {
    if (M2C_FIELD(arg0, s32(**)(s32), 0x34)(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        func_02029a6c(arg0, 1);
        return;
    }
    func_020292dc(arg0 + 0xC, 0xC0, 0x107, func_02017094, arg0);
}
