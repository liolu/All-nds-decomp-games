/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e9c8(); /* extern */
M2C_UNK func_0201ed78();     /* extern */

void func_0206c1d4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    temp_r5 = arg1 * 2;
    func_0201ed78(temp_r0, 0x10, temp_r5 + 3, 0x11, 2);
    func_0201e9c8(temp_r0, 0x8A, (temp_r5 + 4) * 8, arg0, 2, 6, 1, 0, 7);
}
