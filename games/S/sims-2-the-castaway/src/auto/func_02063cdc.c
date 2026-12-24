#include "m2c.h"

M2C_UNK func_020897bc(s32);                         /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_020a3cf0(s32);                         /* extern */

void *func_02063cdc(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_020897bc(temp_r4);
        func_020997f8(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4_2 != 0) {
        func_020a3cf0(temp_r4_2);
        func_020997f8(temp_r4_2);
    }
    return arg0;
}
