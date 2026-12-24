/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */

void func_ov172_02236340(void *arg0, s32 arg1) {
    u32 temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, u32 *, 0xF8) = (u32) (M2C_FIELD(arg0, u32 *, 0xF8) + 1);
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0xF8);
    if (temp_r0 < 6U) {
        func_0200c420(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x11C), 1);
    } else if (temp_r0 < 0xCU) {
        func_0200c420(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x11C), 0);
    } else {
        M2C_FIELD(arg0, u32 *, 0xF8) = 0U;
    }
    temp_r0_2 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x104);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_2, 0, 0);
}
