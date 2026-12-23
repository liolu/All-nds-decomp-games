/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020438fc();                 /* extern */
M2C_UNK func_02043940();                 /* extern */
M2C_UNK func_02043984();                 /* extern */

void func_020e047c(void *arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = *arg1;
    if ((temp_r0 != NULL) && (1 & M2C_FIELD(temp_r0, s32 *, 0xA4))) {
        func_020438fc(temp_r0, 0);
        func_02043940(*arg1, 0);
        func_02043984(*arg1, 1);
        M2C_FIELD(arg0, s8 *, 0x120) = (s8) (M2C_FIELD(arg0, s8 *, 0x120) + 1);
        M2C_FIELD(arg0, s8 *, 0x11F) = (s8) (M2C_FIELD(arg0, s8 *, 0x11F) - 1);
    }
}
