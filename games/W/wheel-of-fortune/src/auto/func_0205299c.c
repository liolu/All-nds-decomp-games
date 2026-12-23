/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204269c();                    /* extern */

void func_0205299c(void *arg0, void *arg1) {
    func_0204269c();
    func_0204269c(arg0 + 0xC, arg1 + 0xC);
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) M2C_FIELD(arg1, u8 *, 0x18);
}
