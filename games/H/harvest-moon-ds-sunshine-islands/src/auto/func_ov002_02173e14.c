#include "m2c.h"

s32 func_0205ed0c();                    /* extern */

s32 func_ov002_02173e14(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x68);
    if ((temp_r0 == 0) || (func_0205ed0c(temp_r0, 1) == 0)) {
        return 1;
    }
    return 0;
}
