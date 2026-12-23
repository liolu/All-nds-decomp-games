/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020a7cc8();                  /* extern */

s32 func_020a7a90(M2C_UNK arg0, void *arg1) {
    void *temp_r0;

    if (arg1 != NULL) {
        temp_r0 = func_020a7cc8(arg0, M2C_FIELD(arg1, s32 *, 0));
        if (temp_r0 != NULL) {
            M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0, s32 *, 0x2C);
            return 1;
        }
    }
    return 0;
}
