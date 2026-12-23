/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f84();          /* extern */

void func_0207dd6c(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;

    if ((s32) M2C_FIELD(arg0, s8 *, 0x10) > 0) {
        temp_r0 = M2C_FIELD(arg0, s16 *, 0xC);
        if (temp_r0 != 0) {
            func_02075f84(temp_r0, 0, 0, 0);
            M2C_FIELD(arg0, s16 *, 0xC) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xE);
        if (temp_r0_2 != 0) {
            func_02075f84(temp_r0_2, 0, 0, 0);
            M2C_FIELD(arg0, s16 *, 0xE) = 0;
        }
    }
}
