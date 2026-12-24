#include "m2c.h"

M2C_UNK func_02090398(s32);                         /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */

void func_020a77fc(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r4 != 0) {
        func_02090398(temp_r4);
        func_020997f8(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
