#include "m2c.h"

s32 func_020a4324();                    /* extern */

s32 func_0206114c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x54);
    if ((temp_r0 == 0) || (func_020a4324(temp_r0, 1) == 0)) {
        return 1;
    }
    return 0;
}
