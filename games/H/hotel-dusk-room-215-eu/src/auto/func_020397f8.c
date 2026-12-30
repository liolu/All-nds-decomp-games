#include "m2c.h"

M2C_UNK func_0203123c();             /* extern */

void func_020397f8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) == 0) {
        return;
    }
    func_0203123c(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x3F8) = 0U;
}
