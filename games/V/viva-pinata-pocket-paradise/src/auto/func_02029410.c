/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020276c8();          /* extern */
M2C_UNK func_02029444();                      /* extern */

void func_02029410(void *arg0) {
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r0 != 0) && !(M2C_FIELD(arg0, u8 *, 0x28) & 4)) {
        if (0x200 & M2C_FIELD(arg0, s32 *, 0x18)) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        func_020276c8(temp_r0, M2C_FIELD(arg0, u16 *, 0x2A), 0, var_r3);
    }
    func_02029444(arg0);
}
