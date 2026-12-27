#include "m2c.h"

s32 func_02082938(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), void **, 0x7BC);
    if ((temp_r0 != NULL) && ((s32) M2C_FIELD(temp_r0, s32 *, 0x18) >= 0x2A)) {
        return 1;
    }
    return 0;
}
