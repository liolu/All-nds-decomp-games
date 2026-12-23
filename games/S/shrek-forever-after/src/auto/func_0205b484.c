/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021c50();                    /* extern */
M2C_UNK func_02023b30();                    /* extern */

void *func_0205b484(void *arg0, u16 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_02021c50(temp_r0 + 0x5C, *arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r0_2 != 0) {
        func_02023b30(temp_r0_2 + 0x5C, *arg1);
    }
    return arg0;
}
