/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020609f8();                      /* extern */
M2C_UNK func_02066b1c();                      /* extern */

void func_02046f40(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x33C) != 0) {
        return;
    }
    func_02066b1c(arg0 + 0x20A8);
    func_020609f8(arg0 + 0x7B4);
}
