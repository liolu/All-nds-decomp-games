/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201ecc0();                         /* extern */
M2C_UNK func_0201ed78();     /* extern */

void func_0205fc30(void) {
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 2, 3, 0x1C, 0x14);
    func_0201ecc0(temp_r0);
}
