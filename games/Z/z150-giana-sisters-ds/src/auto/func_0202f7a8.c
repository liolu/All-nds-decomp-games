/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020193fc();               /* extern */

void func_0202f7a8(void *arg0) {
    func_020193fc(0, arg0 + 0x28, 0x600);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s8 *, 0x13) = 1;
}
