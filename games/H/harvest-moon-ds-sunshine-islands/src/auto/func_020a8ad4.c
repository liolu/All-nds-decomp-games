#include "m2c.h"

s32 func_020a8ad4(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), void **, 0x5F0);
    if ((temp_r0 != NULL) && ((s32) M2C_FIELD(temp_r0, s32 *, 0x60) >= 0x30)) {
        return 1;
    }
    return 0;
}
