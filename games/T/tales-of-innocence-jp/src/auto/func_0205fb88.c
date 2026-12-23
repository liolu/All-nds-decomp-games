/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
M2C_UNK func_02013fb8();                            /* extern */
M2C_UNK func_0201ecc0();                            /* extern */

void func_0205fb88(s32 arg0) {
    func_02011b48();
    func_02011b74();
    func_02013fb8();
    func_0201ecc0();
    func_02011b48();
    func_02011d10(func_02011b80(), 0xA, arg0 + 4, 0, 0x600);
}
