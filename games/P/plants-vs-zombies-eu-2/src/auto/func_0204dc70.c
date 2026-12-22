/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0204dc70(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    void **temp_r0;
    void **temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r1 != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, void *), 0x3C)(temp_r0, temp_r1, arg0);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1_2 == 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x10);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, void *), 0x3C)(temp_r0_2, temp_r1_2, arg0);
}
