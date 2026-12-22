#include "m2c.h"

M2C_UNK func_02099a6c();                            /* extern */
M2C_UNK func_02099a9c();                      /* extern */

void func_02099ac4(void *arg0) {
    func_02099a6c();
    func_02099a9c(arg0);
    M2C_FIELD(arg0, u8 *, 0x5C) = (u8) (M2C_FIELD(arg0, u8 *, 0x5C) | 2);
}
