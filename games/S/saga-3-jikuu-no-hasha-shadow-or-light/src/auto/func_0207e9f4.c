/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0207e9f4(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xC0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x6C)(temp_r0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC4);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x6C)(temp_r0_2, 0);
    }
    return 1;
}
