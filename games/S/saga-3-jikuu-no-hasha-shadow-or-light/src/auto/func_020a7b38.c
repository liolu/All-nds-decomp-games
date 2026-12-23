/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a7b38(void *arg0, s32 *arg1) {
    void **temp_r0;

    if (arg1 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x114);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x64)(temp_r0, *arg1);
        return 1;
    }
    return 0;
}
