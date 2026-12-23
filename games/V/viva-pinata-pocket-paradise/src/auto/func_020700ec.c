/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055000();                 /* extern */
M2C_UNK func_02055238();                 /* extern */
M2C_UNK func_02055260();                 /* extern */

void func_020700ec(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x130);
    if ((temp_r0 >= 1) && (temp_r0 <= 0x2B)) {
        func_02055238(arg1, 0);
        func_02055260(arg1, 0);
        temp_r0_2 = M2C_FIELD(arg1, s32 *, 0x130);
        if ((temp_r0_2 >= 2) && (temp_r0_2 <= 0xF)) {
            func_02055000(arg1, 1);
        }
    }
}
