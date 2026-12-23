/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016ff0();                    /* extern */
M2C_UNK func_020ff9c4();                    /* extern */

void *func_02042328(void *arg0, u16 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 != 0) {
        func_02016ff0(temp_r0 + 0x5C, *arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0_2 != 0) {
        func_020ff9c4(temp_r0_2 + 0x5C, *arg1);
    }
    return arg0;
}
