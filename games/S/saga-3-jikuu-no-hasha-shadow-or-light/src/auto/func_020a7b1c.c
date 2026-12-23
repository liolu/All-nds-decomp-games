/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a7b1c(void *arg0, void *arg1) {
    void *temp_r0;

    if (arg1 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x10C);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0, s32 *, 0x2C);
            return 1;
        }
    }
    return 0;
}
