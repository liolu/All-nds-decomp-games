#include "m2c.h"

M2C_UNK func_02001fb4();                            /* extern */
M2C_UNK func_020031e0();                      /* extern */

void func_020033c8(void *arg0) {
    func_02001fb4();
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_020031e0(arg0);
}
