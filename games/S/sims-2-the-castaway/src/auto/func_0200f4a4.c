#include "m2c.h"

M2C_UNK func_0205d914(s32);                         /* extern */
M2C_UNK func_0205dc84(s32);                         /* extern */

void func_0200f4a4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5F0);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_0205dc84(temp_r4);
        func_0205d914(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x5F0) = 0;
}
