/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov172_02236244(void *arg0) {
    u32 temp_r1;
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, u32 *, 0xF8) = (u32) (M2C_FIELD(arg0, u32 *, 0xF8) + 1);
    temp_r1                      = M2C_FIELD(arg0, u32 *, 0xF8);
    if (temp_r1 < 6U) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x100);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x20)(temp_r0, 1);
        return;
    }
    if (temp_r1 < 0xCU) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x100);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x20)(temp_r0_2, 0);
        return;
    }
    M2C_FIELD(arg0, u32 *, 0xF8) = 0U;
}
