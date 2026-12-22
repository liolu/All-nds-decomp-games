#include "m2c.h"

M2C_UNK func_02011e7c();                      /* extern */
M2C_UNK func_02011ec8();                      /* extern */

void func_0201234c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if ((M2C_FIELD(temp_r4, s32 *, 8) != 0) && (M2C_FIELD(temp_r4, u8 *, 0x10) != 0)) {
        func_02011e7c(temp_r4);
        func_02011ec8(temp_r4);
        M2C_FIELD(temp_r4, u8 *, 0x10) = 0U;
    }
}
