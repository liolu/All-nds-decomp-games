/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f31f0();            /* extern */

void func_020f336c(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    temp_r2                     = M2C_FIELD(arg0, void **, 0x28);
    if ((temp_r2 != NULL) && (M2C_FIELD(temp_r2, u8 *, 6) == 0)) {
        func_020f31f0(arg0, 1, 1);
    }
}
