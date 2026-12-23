/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e9c8(); /* extern */
M2C_UNK func_0201ed78();     /* extern */

void func_0205b240(s32 arg0) {
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 0, 0, 0x20, 2);
    func_0201e9c8(temp_r0, 0x20, 7, arg0, 2, 6, 1, 0, 7);
}
