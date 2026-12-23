/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a8c0();                    /* extern */
s32 func_0201a8cc();                                /* extern */

void func_0201a8d8(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg1 + func_0201a8cc();
    if ((temp_r1 >= 0) && (temp_r1 <= 0xFFFF)) {
        func_0201a8c0(arg0, (u16) temp_r1);
        return;
    }
    if (temp_r1 < 0) {
        func_0201a8c0(arg0, 0U);
        return;
    }
    func_0201a8c0(arg0, 0xFFFFU);
}
