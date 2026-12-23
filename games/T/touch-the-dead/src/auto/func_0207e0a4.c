/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207e0a4(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x128);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x1C)(temp_r0, 0x80000000, 0);
    }
    return 0;
}
