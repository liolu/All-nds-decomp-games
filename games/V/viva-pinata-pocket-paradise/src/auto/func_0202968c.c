/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02027ec4();                     /* extern */

s32 func_0202968c(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x14) = 1;
    }
    M2C_FIELD(arg1, s32 *, 0x14) = 1;
    if (func_02027ec4(arg1, 0) != 0) {
        return 1;
    }
    return 0;
}
