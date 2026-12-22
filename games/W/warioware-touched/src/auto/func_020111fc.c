/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02011140();             /* extern */
M2C_UNK func_020113d0();                            /* extern */

void func_020111fc(void *arg0) {
    func_020113d0();
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        func_02011140(arg0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, u8 *, 0xC) = 0U;
}
