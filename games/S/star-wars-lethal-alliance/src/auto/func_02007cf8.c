#include "m2c.h"

M2C_UNK func_02005568();                      /* extern */
M2C_UNK func_020055b4();                      /* extern */

void func_02007cf8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if ((M2C_FIELD(temp_r4, s32 *, 8) != 0) && (M2C_FIELD(temp_r4, u8 *, 0x10) != 0)) {
        func_02005568(temp_r4);
        func_020055b4(temp_r4);
        M2C_FIELD(temp_r4, u8 *, 0x10) = 0U;
    }
}
