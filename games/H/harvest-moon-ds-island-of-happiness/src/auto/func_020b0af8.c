#include "m2c.h"

M2C_UNK func_0204567c();                         /* extern */
M2C_UNK func_020b0b48();                            /* extern */

void func_020b0af8(void *arg0) {
    func_020b0b48();
    if ((M2C_FIELD(arg0, u8 *, 4) == 0) && (M2C_FIELD(arg0, u8 *, 5) == 0)) {
        return;
    }
    func_0204567c(M2C_FIELD(arg0, s32 *, 0));
}
