#include "m2c.h"

M2C_UNK func_02074a20(); /* extern */
M2C_UNK func_02074a8c(); /* extern */

void func_02077dfc(void *arg0) {
    func_02074a20(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105C, 0);
    func_02074a8c(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105C, M2C_FIELD(arg0, s32 *, 0x41C) + 2);
}
