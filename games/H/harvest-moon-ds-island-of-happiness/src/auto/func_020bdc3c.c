#include "m2c.h"

M2C_UNK func_02057630();             /* extern */
M2C_UNK func_020bdcf4(); /* extern */

void func_020bdc3c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x13C2) == 0) {
        return;
    }
    func_02057630(arg0 + 0x888, 0x1E);
    func_020bdcf4(arg0, 0xE4, 0x66, arg0 + 0x888);
}
