#include "m2c.h"

M2C_UNK func_0202d70c();                         /* extern */
M2C_UNK func_02082a94();                         /* extern */

void func_02082d74(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02082a94(temp_r4);
        func_0202d70c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
