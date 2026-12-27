#include "m2c.h"

M2C_UNK func_0202938c();                /* extern */
M2C_UNK func_0202b0ec();                /* extern */
s32 func_ov002_0218f180();                          /* extern */

void func_ov002_0218f148(void *arg0, M2C_UNK arg1) {
    if (func_ov002_0218f180() != 0) {
        func_0202b0ec(M2C_FIELD(arg0, s32 *, 0x24), arg1);
        return;
    }
    func_0202938c(M2C_FIELD(arg0, s32 *, 0x28), arg1);
}
