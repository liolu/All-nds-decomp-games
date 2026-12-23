/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a8724(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x104);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xBC) = arg1;
        return 1;
    }
    return 0;
}
