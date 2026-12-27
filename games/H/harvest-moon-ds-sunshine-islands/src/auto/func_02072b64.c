#include "m2c.h"

M2C_UNK func_0203646c();             /* extern */
M2C_UNK func_02072c3c(); /* extern */

void func_02072b64(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC58) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xB74) != 0) {
        return;
    }
    func_0203646c(arg0 + 0x968, 0x21);
    func_02072c3c(arg0, 0x23, 0x6D, arg0 + 0x968, 0);
}
