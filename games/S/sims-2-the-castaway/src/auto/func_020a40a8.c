#include "m2c.h"

M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_0209a0f0(s32);                         /* extern */
M2C_UNK func_020a4038();                            /* extern */

void func_020a40a8(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_020a4038(arg0);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 != 0) {
        func_0209a0f0(temp_r4);
        func_020997f8(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
