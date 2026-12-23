/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a914();                    /* extern */
s32 func_0201a920();                                /* extern */

void func_0201a92c(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg1 + func_0201a920();
    if ((temp_r1 >= 0) && (temp_r1 <= 0xFFFF)) {
        func_0201a914(arg0, (u16) temp_r1);
        return;
    }
    if (temp_r1 < 0) {
        func_0201a914(arg0, 0U);
        return;
    }
    func_0201a914(arg0, 0xFFFFU);
}
