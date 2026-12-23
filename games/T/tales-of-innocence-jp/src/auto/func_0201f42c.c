/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201ecc0();                         /* extern */
M2C_UNK func_0201ed78();     /* extern */

void func_0201f42c(void *arg0) {
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 0, 0, 0x20, 0x18);
    func_0201ecc0(temp_r0);
    func_02011b48();
    func_02011d10(func_02011b80(), 0xA, M2C_FIELD(arg0, s32 *, 4), 0, 0x600);
}
