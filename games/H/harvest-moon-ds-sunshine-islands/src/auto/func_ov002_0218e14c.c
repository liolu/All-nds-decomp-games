#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_ov002_02192038();                   /* extern */

void func_ov002_0218e14c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r4 != 0) {
        func_ov002_02192038(temp_r4);
        func_02029180(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}
