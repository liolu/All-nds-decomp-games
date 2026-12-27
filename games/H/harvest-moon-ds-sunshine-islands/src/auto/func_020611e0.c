#include "m2c.h"

M2C_UNK func_0205fca4();        /* extern */

void func_020611e0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) != 1) {
        return;
    }
    func_0205fca4(arg0, 8, M2C_FIELD(arg0, u8 *, 0x36) | 4);
}
