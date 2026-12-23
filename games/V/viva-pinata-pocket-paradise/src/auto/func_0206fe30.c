/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200a2c0();                      /* extern */
M2C_UNK func_02055238();                 /* extern */
M2C_UNK func_02055260();                 /* extern */

void func_0206fe30(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x130);
    if ((temp_r2 >= 0x1E7) && (temp_r2 <= 0x22C)) {
        func_0200a2c0(arg1);
        return;
    }
    if ((temp_r2 >= 1) && (temp_r2 <= 0x2B)) {
        func_02055238(arg1, 0);
        func_02055260(arg1, 0);
    }
}
