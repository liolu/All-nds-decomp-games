#include "m2c.h"

s32 func_02054dac();                    /* extern */

void func_0204f4b8(void *arg0) {
    M2C_UNK (*temp_r2)(s32, void *);

    if (func_02054dac(arg0 + 0xC4, 0) != 1) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, void *), 0xDC);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r2(M2C_FIELD(arg0, s32 *, 0xE0), arg0);
}
