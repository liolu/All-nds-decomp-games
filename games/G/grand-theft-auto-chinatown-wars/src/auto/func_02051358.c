/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02051358(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xD10);
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32 (**)(), 0x10)(temp_r0);
    }
    return 0;
}
