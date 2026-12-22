/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b9d8c();              /* extern */

void func_020ba150(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        func_020b9d8c(arg0, arg0 + 0xE8);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        return;
    }
    func_020b9d8c(arg0, NULL);
}
